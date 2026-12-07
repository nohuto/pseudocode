/*
 * XREFs of ?GetQuickLinkInfoAt@CDataTransferBrokerCallbacks@@UEAAJKPEAUQUICK_LINK_INFO_PRIV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateApplication@@YAJPEBG@Z
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z
 *     memset_0
 */

__int64 __fastcall CDataTransferBrokerCallbacks::GetQuickLinkInfoAt(
        CDataTransferBrokerCallbacks *this,
        unsigned int a2,
        struct QUICK_LINK_INFO_PRIV *a3)
{
  unsigned __int64 v4; // rbx
  __int64 result; // rax

  v4 = a2;
  memset_0(a3, 0, 0x58uLL);
  result = 2147650721LL;
  if ( v4 < *((_QWORD *)this + 28) )
  {
    result = _ValidateApplication(*(PCWSTR *)(*(_QWORD *)(*((_QWORD *)this + 27) + 8 * v4) + 40LL));
    if ( (int)result >= 0 )
    {
      return CQuickLinkInfoPriv::CopyTo(*(CQuickLinkInfoPriv **)(*((_QWORD *)this + 27) + 8 * v4), a3);
    }
  }
  return result;
}
