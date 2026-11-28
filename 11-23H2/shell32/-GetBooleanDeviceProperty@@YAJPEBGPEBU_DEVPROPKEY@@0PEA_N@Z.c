/*
 * XREFs of ?GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z @ 0x1801C1A92
 * Callers:
 *     ?GetPortableProperty@@YAJPEBGPEA_N@Z @ 0x1801C1B78 (-GetPortableProperty@@YAJPEBGPEA_N@Z.c)
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x18044251C (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1803267E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall GetBooleanDeviceProperty(
        const unsigned __int16 *a1,
        const struct _DEVPROPKEY *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  CONFIGRET Device_Interface_PropertyW; // eax
  __int64 v9; // rdx
  const char *v10; // rax
  char *v11; // [rsp+28h] [rbp-50h]
  const unsigned __int16 *v12; // [rsp+30h] [rbp-48h]
  const unsigned __int16 *v13; // [rsp+38h] [rbp-40h]
  BYTE v14[4]; // [rsp+40h] [rbp-38h] BYREF
  ULONG v15; // [rsp+44h] [rbp-34h] BYREF
  char *v16; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a4 = 0;
  v14[0] = 0;
  v15 = 1;
  Device_Interface_PropertyW = CM_Get_Device_Interface_PropertyW(a1, a2, (DEVPROPTYPE *)&v16, v14, &v15, 0);
  if ( Device_Interface_PropertyW )
  {
    if ( Device_Interface_PropertyW == 37 )
      return 0LL;
    v13 = a1;
    v9 = 2045LL;
    v12 = a3;
    LODWORD(v11) = Device_Interface_PropertyW;
    v10 = "CM_Get_Device_Interface_Property failed, queryResult: %08x, propertyId: %ls, deviceInterface: %ls";
  }
  else
  {
    if ( (_DWORD)v16 == 17 )
    {
      *a4 = v14[0] == 0xFF;
      return 0LL;
    }
    v13 = a1;
    v9 = 2040LL;
    v12 = a3;
    LODWORD(v11) = (_DWORD)v16;
    v10 = "Unexpected Property Type, propertyType: %08x, propertyId: %ls, deviceInterface: %ls";
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v9,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    (const char *)0x80004005LL,
    (int)v10,
    v11,
    v12,
    v13);
  return 2147500037LL;
}
