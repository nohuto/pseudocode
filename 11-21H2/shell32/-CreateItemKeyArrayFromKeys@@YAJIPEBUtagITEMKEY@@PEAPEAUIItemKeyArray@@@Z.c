/*
 * XREFs of ?CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z @ 0x18040B6AC
 * Callers:
 *     EnsureRealizedItem @ 0x18040EB7C (EnsureRealizedItem.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802FC528 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802FC584 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 *     ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x1802FC5B4 (-CreateItemKeyArray@@YAJPEAV-$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z.c)
 */

__int64 __fastcall CreateItemKeyArrayFromKeys(__int64 a1, const struct tagITEMKEY *a2, struct IItemKeyArray **a3)
{
  __int64 v5; // rdi
  int appended; // eax
  unsigned int v7; // ebx
  struct _DSA *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  if ( CDSA_Base<tagITEMKEY>::Create(&v9, 1) )
  {
    v5 = 0LL;
    while ( !(_DWORD)v5 )
    {
      appended = CDSA_Base<tagITEMKEY>::AppendItem(&v9, (char *)a2 + 8 * v5, 0LL);
      v5 = 1LL;
      v7 = appended;
      if ( appended < 0 )
        goto LABEL_7;
    }
    v7 = CreateItemKeyArray(&v9, 1, (void **)a3);
LABEL_7:
    CDSA_Base<HWND__ *>::Destroy(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
