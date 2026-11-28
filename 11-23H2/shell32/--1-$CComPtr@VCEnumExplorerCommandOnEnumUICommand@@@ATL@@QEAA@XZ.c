/*
 * XREFs of ??1?$CComPtr@VCEnumExplorerCommandOnEnumUICommand@@@ATL@@QEAA@XZ @ 0x1804CD7EC
 * Callers:
 *     _CEnumExplorerCommandOnEnumUICommand::CreateInstance_::_1_::dtor$0 @ 0x1804CDC41 (_CEnumExplorerCommandOnEnumUICommand--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1801B2C40 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CEnumExplorerCommandOnEnumUICommand>::~CComPtr<CEnumExplorerCommandOnEnumUICommand>(
        _DWORD **a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CEnumAny<IEnumUICommand,IUICommand *>::Release(v1);
  return result;
}
