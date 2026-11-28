/*
 * XREFs of ?_RegGetSetSetting@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x180415920
 * Callers:
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x180414B1C (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z @ 0x180415E34 (-_SaveCheckStatus@CRegTreeOptions@@IEAAJPEAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetDefaultByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAH@Z @ 0x18011CD68 (-GetDefaultByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z @ 0x180414CAC (-_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z.c)
 *     ?_GetSetByRegKey@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z @ 0x180414D98 (-_GetSetByRegKey@CRegTreeOptions@@IEAAJPEAXPEAKPEAE1W4REG_CMD@@@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_RegGetSetSetting(
        __int64 a1,
        void *a2,
        DWORD *a3,
        unsigned int *a4,
        DWORD *a5,
        int a6)
{
  int v6; // edi
  const WCHAR *v11; // rdx
  DWORD v12; // eax
  unsigned int USValueW; // ebx
  DWORD v14; // eax
  DWORD v16; // eax
  DWORD v18; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int pvData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD v21; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-B0h] BYREF
  struct _GUID v23; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v24[160]; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0;
  v21 = 4;
  v18 = 160;
  if ( !a6 )
  {
    if ( *(_QWORD *)(a1 + 64) )
    {
      pcbData = 4;
      if ( !SHRegQueryUSValueW(a2, L"Id", 0LL, &pvData, &pcbData, 0, 0LL, 0) )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 24LL))(*(_QWORD *)(a1 + 64), pvData);
    }
    goto LABEL_5;
  }
  if ( a6 != 2 )
  {
LABEL_5:
    v11 = L"SPIActionGet";
    if ( a6 != 1 )
      v11 = L"SPIActionSet";
    if ( !SHRegQueryUSValueW(a2, v11, 0LL, &v22, &v21, 0, 0LL, 0) )
    {
      v12 = *a5;
      *a5 = 4;
      if ( v12 >= 4 )
      {
        *a3 = 4;
        SHBoolSystemParametersInfo(v22, a4);
        return 0;
      }
      return 234;
    }
    if ( SHRegQueryUSValueW(a2, L"CLSID", 0LL, v24, &v18, 0, 0LL, 0) )
    {
      return (unsigned int)CRegTreeOptions::_GetSetByRegKey(a1, a2, a3, a4, a5, a6);
    }
    else
    {
      v16 = *a5;
      *a5 = 4;
      if ( v16 < 4 )
        return 234;
      *a3 = 4;
      GUIDFromStringW(v24, &v23);
      LOBYTE(v6) = a6 == 1;
      return (unsigned int)CRegTreeOptions::_GetSetByCLSID((IUnknown **)a1, &v23, a4, v6);
    }
  }
  USValueW = SHRegQueryUSValueW(a2, L"DefaultValue", a3, a4, a5, 0, 0LL, 0);
  if ( USValueW && !SHRegQueryUSValueW(a2, L"CLSID", 0LL, v24, &v18, 0, 0LL, 0) )
  {
    v14 = *a5;
    *a5 = 4;
    if ( v14 < 4 )
      return 234;
    *a3 = 4;
    GUIDFromStringW(v24, &v23);
    return (unsigned int)CRegTreeOptions::GetDefaultByCLSID((IUnknown **)a1, &v23, (int *)a4);
  }
  return USValueW;
}
