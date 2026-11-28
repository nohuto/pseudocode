/*
 * XREFs of ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x18021DEF0
 * Callers:
 *     ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x18021BD70 (-RefreshUsageData@CExtensionListItem@@UEAAJXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x18021D424 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x18021C8B4 (-UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18021C92C (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::_GetMFURank(CExtensionListItem *this, double *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  char *StringRawBuffer; // rax
  __int64 v7; // rcx
  const unsigned __int16 *v8; // rax
  HSTRING v10; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  int v12; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+34h] [rbp-3Ch]
  __int128 v14; // [rsp+44h] [rbp-2Ch]
  struct _GUID v15; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0.0;
  v3 = *((_QWORD *)this + 4);
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 56LL))(v3, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    if ( (int)UAGetLoggerIDByContractID(StringRawBuffer, &v15) >= 0 )
    {
      v7 = *((_QWORD *)this + 4);
      v10 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 72LL))(v7, &v10);
      if ( v5 >= 0 )
      {
        v13 = 0LL;
        LODWORD(v13) = 16;
        v12 = 36;
        v14 = 0LL;
        v8 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v10, 0LL);
        if ( (int)UAQueryEntry(&v15, v8, (struct tagUEMINFO *)&v12) >= 0 )
          *a2 = *((float *)&v13 + 1);
      }
      Windows::Internal::String::~String(&v10);
    }
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)v5;
}
