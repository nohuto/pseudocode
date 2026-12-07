/*
 * XREFs of ?vSpUpdateLockedScreenAreas@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 * Callers:
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpRemoveAllSpriteOverlapPresents@@YAXPEAUHDEV__@@@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ??0ENUMAREAS@@QEAA@PEAU_SPRITESTATE@@PEAU_RECTL@@K1@Z
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?bEnumLayers@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@@Z
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     __security_check_cookie
 */

void __fastcall vSpUpdateLockedScreenAreas(
        struct _SPRITESTATE *a1,
        struct _POINTL *a2,
        struct _RECTL *a3,
        struct _CLIPOBJ *a4,
        int a5)
{
  struct _CLIPOBJ *v6; // rdi
  __int64 v8; // r13
  char *v9; // rsi
  int v10; // eax
  __int64 v11; // r9
  struct SPRITE *v12; // r14
  int v13; // ebx
  LONG *p_top; // rdx
  struct _SURFOBJ **v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rbx
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rdi
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rdi
  struct _SURFOBJ **v24; // rsi
  int v25; // ecx
  struct _SURFOBJ *v26; // rax
  PVOID *p_pvScan0; // rbx
  int hsurf; // ecx
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  struct SPRITE *v31; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+58h] [rbp-A8h]
  struct _POINTL *v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  struct _CLIPOBJ *v36; // [rsp+78h] [rbp-88h]
  _BYTE v37[96]; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v38[24]; // [rsp+E0h] [rbp-20h] BYREF
  struct _RECTL v39; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _RECTL v40; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _CLIPOBJ v41; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v42; // [rsp+1F8h] [rbp+F8h]
  __int64 v43; // [rsp+210h] [rbp+110h]
  int v44; // [rsp+218h] [rbp+118h]
  int v45; // [rsp+240h] [rbp+140h]
  __int64 v46; // [rsp+250h] [rbp+150h]

  v36 = a4;
  v31 = 0LL;
  v43 = 0LL;
  v44 = 0;
  v46 = 0LL;
  v39 = 0LL;
  v42 = 0LL;
  v6 = a4;
  v40 = 0LL;
  v33 = a2;
  v45 = 1;
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v29);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v29);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v30);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v30);
  v34 = *(_QWORD *)a1;
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v38, (struct PDEVOBJ *)&v34);
  v8 = 0LL;
  if ( v29 )
  {
    if ( v30 )
    {
      v9 = (char *)a1 + 40;
      if ( (unsigned int)bIntersect((__int64)a3, (__int64)a1 + 40, (__int64)&v40) )
      {
        ENUMAREAS::ENUMAREAS((ENUMAREAS *)v37, a1, &v40, 0, 0LL);
        do
        {
          v10 = ENUMAREAS::bEnum((ENUMAREAS *)v37, &v31, &v39);
          v12 = v31;
          v13 = v10;
          v32 = v10;
          if ( v31 )
          {
            if ( !v8 )
            {
              if ( !v6 || (p_top = &v6[2].rclBounds.top, !v6->iDComplexity) )
              {
                RGNOBJ::vSet((__int64)&v30, (__int64)v9);
                p_top = (LONG *)&v30;
              }
              LOBYTE(v11) = 4;
              v35 = *((_QWORD *)a1 + 129);
              if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v29, (__int64)p_top, (__int64)&v35, v11) )
              {
                RGNOBJ::vSet((__int64)&v29);
              }
              v8 = v29;
            }
            XCLIPOBJ::vSetup((__int64)&v41, v8, (__int64)&v39, 0LL);
            if ( !ERECTL::bEmpty((ERECTL *)&v41.rclBounds) )
            {
              v15 = (struct _SURFOBJ **)((char *)a1 + 32);
              while ( a5 )
              {
                v16 = *((_QWORD *)a1 + 4);
                v17 = 0LL;
                if ( v16 )
                {
                  v18 = *(_DWORD *)(v16 + 88);
                  if ( (v18 & 0x80004000) != 0 && (v18 & 0x200) == 0 )
                  {
                    v17 = v16 - 24;
                    GreLockDisplayDevice(*(_QWORD *)(v16 - 24 + 48));
                  }
                }
                v19 = *((_QWORD *)v12 + 20);
                v20 = 0LL;
                if ( v19 )
                {
                  v21 = *(_DWORD *)(v19 + 88);
                  if ( (v21 & 0x80004000) != 0 && (v21 & 0x200) == 0 )
                  {
                    v20 = v19 - 24;
                    GreLockDisplayDevice(*(_QWORD *)(v19 - 24 + 48));
                  }
                }
                INVOKEOFFCOPYBITS(
                  (struct _POINTL *)v12 + 21,
                  *((struct _SURFOBJ **)v12 + 20),
                  v33,
                  *((struct _SURFOBJ **)a1 + 4),
                  &v41,
                  0LL,
                  &v39,
                  (struct _POINTL *)&v39);
                if ( v20 )
                {
                  GreUnlockDisplayDevice(*(_QWORD *)(v20 + 48));
                }
                if ( v17 )
                {
                  GreUnlockDisplayDevice(*(_QWORD *)(v17 + 48));
                }
                v15 = (struct _SURFOBJ **)((char *)a1 + 32);
                if ( !(unsigned int)ENUMAREAS::bEnumLayers((ENUMAREAS *)v37, &v31) )
                {
                  goto LABEL_44;
                }
                v12 = v31;
              }
              v22 = *((_QWORD *)v12 + 20);
              v23 = 0LL;
              v24 = (struct _SURFOBJ **)((char *)a1 + 32);
              if ( v22 )
              {
                v25 = *(_DWORD *)(v22 + 88);
                if ( (v25 & 0x80004000) != 0 )
                {
                  v24 = v15;
                  if ( (v25 & 0x200) == 0 )
                  {
                    v23 = v22 - 24;
                    GreLockDisplayDevice(*(_QWORD *)(v22 - 24 + 48));
                    v24 = (struct _SURFOBJ **)((char *)a1 + 32);
                  }
                }
              }
              v26 = *v24;
              p_pvScan0 = 0LL;
              if ( *v24 )
              {
                hsurf = (int)v26[1].hsurf;
                if ( (hsurf & 0x80004000) != 0 && (hsurf & 0x200) == 0 )
                {
                  p_pvScan0 = &v26[-1].pvScan0;
                  GreLockDisplayDevice((__int64)v26->hdev);
                }
              }
              INVOKEOFFCOPYBITS(
                v33,
                *v24,
                (struct _POINTL *)v12 + 21,
                *((struct _SURFOBJ **)v12 + 20),
                &v41,
                0LL,
                &v39,
                (struct _POINTL *)&v39);
              if ( p_pvScan0 )
              {
                GreUnlockDisplayDevice((__int64)p_pvScan0[6]);
              }
              if ( v23 )
              {
                GreUnlockDisplayDevice(*(_QWORD *)(v23 + 48));
              }
              v9 = (char *)a1 + 40;
LABEL_44:
              v6 = v36;
              v13 = v32;
            }
          }
        }
        while ( v13 );
        ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v37);
      }
    }
  }
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v38);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
}
