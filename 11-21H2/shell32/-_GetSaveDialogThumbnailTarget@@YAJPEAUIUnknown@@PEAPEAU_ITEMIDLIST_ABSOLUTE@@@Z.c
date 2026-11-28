/*
 * XREFs of ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047F608
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18004EFD8 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800249F4 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18006E9FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetSaveDialogThumbnailTarget(struct IUnknown *a1, LPITEMIDLIST *a2)
{
  signed int DataAndFlags; // ebx
  __int64 v4; // r8
  unsigned __int16 *v5; // rcx
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  __int64 v8; // r8
  LPVOID pv; // [rsp+20h] [rbp-238h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-230h] BYREF
  unsigned __int16 v12[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  DataAndFlags = IUnknown_QueryService(
                   a1,
                   &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                   &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                   &ppvOut);
  if ( DataAndFlags >= 0 )
  {
    DataAndFlags = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 104LL))(ppvOut, &pv);
    if ( DataAndFlags >= 0 )
    {
      v4 = 260LL;
      v5 = v12;
      do
      {
        if ( v4 == -2147483386 )
          break;
        v6 = *(unsigned __int16 *)((char *)v5 + (char *)L"x" - (char *)v12);
        if ( !v6 )
          break;
        *v5++ = v6;
        --v4;
      }
      while ( v4 );
      v7 = v5 - 1;
      if ( v4 )
        v7 = v5;
      *v7 = 0;
      DataAndFlags = v4 == 0 ? 0x8007007A : 0;
      if ( v4 )
      {
        DataAndFlags = StringCchCatW(v12, 260LL, (char *)pv);
        if ( DataAndFlags >= 0 )
          DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v12, 0LL, v8, a2);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)DataAndFlags;
}
