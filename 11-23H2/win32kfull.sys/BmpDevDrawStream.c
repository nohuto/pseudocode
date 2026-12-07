/*
 * XREFs of ?BmpDevDrawStream@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@KPEAXPEAU_DSSTATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ?bBmpMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?GetDevBitmap@@YAPEAU_SURFOBJ@@PEAU_DISPSURF@@PEAU1@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall BmpDevDrawStream(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _POINTL *a6,
        unsigned int a7,
        _DWORD *a8,
        struct _DSSTATE *a9)
{
  unsigned int v13; // ebp
  HDEV hdev; // rax
  __int64 (__fastcall *v15)(struct _SURFOBJ *, __int64, __int64, __int64, int, int *, unsigned int, _DWORD *, struct _DSSTATE *); // r10
  __int64 v16; // rax
  struct _DISPSURF *i; // rdi
  __int64 v18; // rsi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v20; // r11
  __int64 v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+58h] [rbp-40h] BYREF
  struct SURFACE *v24; // [rsp+60h] [rbp-38h] BYREF
  struct SURFACE *v25; // [rsp+68h] [rbp-30h] BYREF

  v13 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v25, a1);
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v24, a2);
  if ( a1 )
  {
    hdev = a1->hdev;
    v15 = (__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, __int64, int, int *, unsigned int, _DWORD *, struct _DSSTATE *))EngDrawStream;
    if ( *((_QWORD *)hdev + 423) )
    {
      v15 = (__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, __int64, int, int *, unsigned int, _DWORD *, struct _DSSTATE *))*((_QWORD *)hdev + 423);
    }
    if ( SLODWORD(a1[1].hsurf) >= 0 && (((_DWORD)hdev[10] & 0x20000) == 0 || a1->iType != 3) )
    {
      v15 = (__int64 (__fastcall *)(struct _SURFOBJ *, __int64, __int64, __int64, int, int *, unsigned int, _DWORD *, struct _DSSTATE *))EngDrawStream;
    }
    v13 = v15(a1, (__int64)a2, (__int64)a3, (__int64)a4, (int)a5, (int *)a6, a7, a8, a9);
    v16 = UserGetHDEV();
    if ( v16 )
    {
      if ( (*(_DWORD *)(v16 + 40) & 0x20000000) != 0 )
      {
        for ( i = **(struct _DISPSURF ***)(v16 + 1768); i; i = *(struct _DISPSURF **)i )
        {
          v18 = *((_QWORD *)i + 6);
          v22 = v18;
          if ( v18 )
          {
            if ( (*(_DWORD *)(v18 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v18 + 2096) & 0x9000) == 0x9000 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v18 + 1760) + 784LL) )
              {
                MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                  (MARK_ACCDRV_NOTIFICATION *)&v23,
                  (struct PDEVOBJ *)&v22,
                  a1);
                GetDevBitmap(i, a2);
                DevBitmap = GetDevBitmap(i, a1);
                (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, unsigned int, _DWORD *, struct _DSSTATE *))(*(_QWORD *)(v18 + 1760) + 784LL))(
                  DevBitmap,
                  v20,
                  a3,
                  a4,
                  a5,
                  a6,
                  a7,
                  a8,
                  a9);
                if ( v23 )
                {
                  *(_WORD *)(v23 + 78) &= ~0x8000u;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v24 )
  {
    bBmpMakeOpaque(v24);
  }
  if ( v25 )
  {
    bBmpMakeOpaque(v25);
  }
  return v13;
}
