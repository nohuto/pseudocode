/*
 * XREFs of ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180086544
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180085A50 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180317518 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 *     ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1805018A0 (-Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateIconFromBitmap(unsigned int a1, HBITMAP a2, HICON *a3)
{
  __int64 (__fastcall *v4)(GUID *, _QWORD, GUID *, __int64 *); // rax
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-50h] BYREF
  _BYTE pv[32]; // [rsp+50h] [rbp-48h] BYREF

  *a3 = 0LL;
  v4 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_180824C00;
  if ( qword_180824C00 == -1 )
  {
    GetProcFromComCtl32(&qword_180824C00, "ImageList_CoCreateInstance");
    v4 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_180824C00;
  }
  if ( v4 )
  {
    v7 = v4(&CLSID_ImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v9);
    if ( v7 >= 0 )
    {
      if ( GetObjectW(a2, 32, pv) )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v9 + 328LL))(
               v9,
               a1,
               a1,
               196640LL,
               1,
               1);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, HBITMAP, _QWORD, unsigned int *))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 a2,
                 0LL,
                 &v10);
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, HICON *))(*(_QWORD *)v9 + 80LL))(v9, v10, 0LL, a3);
        }
      }
      else
      {
        v7 = -2147467259;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
