/*
 * XREFs of ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x18037AD80
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x180379A44 (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069980 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x180379954 (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 *     GetDataObjectFormatNameFromFriendlyName @ 0x180408B60 (GetDataObjectFormatNameFromFriendlyName.c)
 */

__int64 __fastcall _HStringVectorToStringArray(char a1, __int64 a2, unsigned int *a3, LPVOID **a4)
{
  int DataObjectFormatNameFromFriendlyName; // ebx
  unsigned __int64 v9; // rcx
  unsigned int i; // edi
  unsigned __int16 *v11; // rax
  unsigned __int64 v12; // r9
  int v13; // eax
  unsigned __int16 **v14; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r9
  __int64 v20; // [rsp+20h] [rbp-268h]
  HSTRING string[2]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v22[256]; // [rsp+40h] [rbp-248h] BYREF

  FreeStringArray(*a3, *a4);
  *a4 = 0LL;
  DataObjectFormatNameFromFriendlyName = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(
                                           a2,
                                           a3);
  if ( DataObjectFormatNameFromFriendlyName >= 0 && *a3 )
  {
    v9 = *a3;
    *a4 = 0LL;
    if ( is_mul_ok(v9, 8uLL) )
    {
      DataObjectFormatNameFromFriendlyName = CTCoAllocPolicy::Alloc((void *)v9, 1, 8 * v9, (void **)a4);
      if ( DataObjectFormatNameFromFriendlyName >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= *a3 )
            return (unsigned int)DataObjectFormatNameFromFriendlyName;
          DataObjectFormatNameFromFriendlyName = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(
                                                   a2,
                                                   i,
                                                   string);
          if ( DataObjectFormatNameFromFriendlyName >= 0 )
          {
            if ( !a1 )
            {
              v14 = (unsigned __int16 **)&(*a4)[i];
              StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0LL);
              v18 = -1LL;
              do
                ++v18;
              while ( StringRawBuffer[v18] );
              v13 = _AllocStringWorker<CTCoAllocPolicy>(v17, v16, StringRawBuffer, v18, v20, v14);
              goto LABEL_16;
            }
            v11 = (unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0LL);
            DataObjectFormatNameFromFriendlyName = GetDataObjectFormatNameFromFriendlyName(v11, v22);
            if ( DataObjectFormatNameFromFriendlyName >= 0 )
            {
              v12 = -1LL;
              do
                ++v12;
              while ( v22[v12] );
              v13 = _AllocStringWorker<CTCoAllocPolicy>(
                      i,
                      (__int64)&(*a4)[i],
                      v22,
                      v12,
                      v20,
                      (unsigned __int16 **)&(*a4)[i]);
LABEL_16:
              DataObjectFormatNameFromFriendlyName = v13;
            }
          }
          if ( DataObjectFormatNameFromFriendlyName < 0 )
          {
            FreeStringArray(*a3, *a4);
            *a4 = 0LL;
            return (unsigned int)DataObjectFormatNameFromFriendlyName;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)DataObjectFormatNameFromFriendlyName;
}
