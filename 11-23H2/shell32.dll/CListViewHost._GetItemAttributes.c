/*
 * XREFs of ?_GetItemAttributes@CListViewHost@@AEAAKPEAUIItem@@K@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CListViewHost::_GetItemAttributes(CListViewHost *this, struct IItem *a2, int a3)
{
  ULONG v4; // ebx
  ULONG pulRet; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[4]; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &PKEY_SFGAOFlags,
         &propvarIn,
         v7) >= 0 )
  {
    if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
    {
      v4 = a3 & pulRet;
    }
    PropVariantClear(&propvarIn);
  }
  return v4;
}
