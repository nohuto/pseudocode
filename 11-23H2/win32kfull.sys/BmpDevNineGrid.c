/*
 * XREFs of ?BmpDevNineGrid@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAUNINEGRID@@PEAU_BLENDOBJ@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0BMPDEVOPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ?bBmpMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?GetDevBitmap@@YAPEAU_SURFOBJ@@PEAU_DISPSURF@@PEAU1@@Z
 *     _guard_dispatch_icall_nop
 *     EngNineGrid
 */

__int64 __fastcall BmpDevNineGrid(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        struct NINEGRID *a7,
        struct _BLENDOBJ *a8,
        void *a9)
{
  unsigned int v13; // ebp
  __int64 HDEV; // rax
  struct _DISPSURF *i; // rbx
  __int64 v16; // rdi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v18; // r11
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF
  __int64 v21; // [rsp+58h] [rbp-40h] BYREF
  struct SURFACE *v22; // [rsp+60h] [rbp-38h] BYREF
  struct SURFACE *v23; // [rsp+68h] [rbp-30h] BYREF

  v13 = 0;
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v23, a1);
  BMPDEVOPEN::BMPDEVOPEN((BMPDEVOPEN *)&v22, a2);
  if ( a1 )
  {
    v13 = EngNineGrid(a1, (__int64)a2, (__int64)a3, (__int64)a4, &a5->left, a6, a7, (__int64)a8, (__int64)a9);
    HDEV = UserGetHDEV();
    if ( HDEV )
    {
      if ( (*(_DWORD *)(HDEV + 40) & 0x20000000) != 0 )
      {
        for ( i = **(struct _DISPSURF ***)(HDEV + 1768); i; i = *(struct _DISPSURF **)i )
        {
          v16 = *((_QWORD *)i + 6);
          v20 = v16;
          if ( v16 )
          {
            if ( (*(_DWORD *)(v16 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v16 + 2096) & 0x9000) == 0x9000 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v16 + 1760) + 792LL) )
              {
                MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                  (MARK_ACCDRV_NOTIFICATION *)&v21,
                  (struct PDEVOBJ *)&v20,
                  a1);
                GetDevBitmap(i, a2);
                DevBitmap = GetDevBitmap(i, a1);
                (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _RECTL *, struct NINEGRID *, struct _BLENDOBJ *, void *))(*(_QWORD *)(v16 + 1760) + 792LL))(
                  DevBitmap,
                  v18,
                  a3,
                  a4,
                  a5,
                  a6,
                  a7,
                  a8,
                  a9);
                if ( v21 )
                {
                  *(_WORD *)(v21 + 78) &= ~0x8000u;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v22 )
  {
    bBmpMakeOpaque(v22);
  }
  if ( v23 )
  {
    bBmpMakeOpaque(v23);
  }
  return v13;
}
