/*
 * XREFs of ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 * Callees:
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall vSpRedrawSpriteOverlapPresent(HDEV a1)
{
  HDEV v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rsi
  int v4; // r15d
  int v5; // edi
  int v6; // eax
  int v7; // edx
  int v8; // r14d
  unsigned int v9; // esi
  int v10; // edi
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r14
  __int64 v16; // r9
  int v17; // edi
  struct _RECTL v18; // xmm0
  unsigned int i; // esi
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C8h] BYREF
  HDEV v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v24[24]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v25[4]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v26[4]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v27[16]; // [rsp+13Ch] [rbp+34h] BYREF
  char v28; // [rsp+14Ch] [rbp+44h]
  __int64 v29; // [rsp+170h] [rbp+68h]
  __int64 v30; // [rsp+188h] [rbp+80h]
  int v31; // [rsp+190h] [rbp+88h]
  int v32; // [rsp+1B8h] [rbp+B0h]
  __int64 v33; // [rsp+1C8h] [rbp+C0h]
  _BYTE v34[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v35[16]; // [rsp+1DCh] [rbp+D4h] BYREF
  char v36; // [rsp+1ECh] [rbp+E4h]
  __int64 v37; // [rsp+210h] [rbp+108h]
  __int64 v38; // [rsp+228h] [rbp+120h]
  int v39; // [rsp+230h] [rbp+128h]
  int v40; // [rsp+258h] [rbp+150h]
  __int64 v41; // [rsp+268h] [rbp+160h]
  int v42; // [rsp+278h] [rbp+170h] BYREF
  struct _RECTL v43; // [rsp+27Ch] [rbp+174h] BYREF
  char v44; // [rsp+28Ch] [rbp+184h]
  __int64 v45; // [rsp+2B0h] [rbp+1A8h]
  __int64 v46; // [rsp+2C8h] [rbp+1C0h]
  int v47; // [rsp+2D0h] [rbp+1C8h]
  int v48; // [rsp+2F8h] [rbp+1F0h]
  __int64 v49; // [rsp+308h] [rbp+200h]
  unsigned int v50; // [rsp+3C8h] [rbp+2C0h] BYREF
  struct _RECTL v51[20]; // [rsp+3CCh] [rbp+2C4h] BYREF

  v22 = a1;
  v1 = a1 + 20;
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v24, (struct PDEVOBJ *)&v22);
  GreAcquireSemaphore(*((_QWORD *)v1 + 15));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsem", *((_QWORD *)v1 + 15), 8LL);
  v2 = *((_QWORD *)v1 + 130);
  if ( !v2 )
  {
    goto LABEL_2;
  }
  v3 = *((_QWORD *)v1 + 131);
  if ( !v3 )
  {
    goto LABEL_2;
  }
  v4 = 1;
  v30 = 0LL;
  v31 = 0;
  v32 = 1;
  v33 = 0LL;
  v29 = 0LL;
  v5 = 1;
  v38 = 0LL;
  v39 = 0;
  v40 = 1;
  v41 = 0LL;
  v37 = 0LL;
  XCLIPOBJ::vSetup((__int64)v26, v2, (__int64)(v1 + 10), 0LL);
  XCLIPOBJ::vSetup((__int64)v34, v3, (__int64)(v1 + 10), 0LL);
  ERECTL::bEmpty((ERECTL *)v27);
  v6 = ERECTL::bEmpty((ERECTL *)v35);
  if ( v7 != v6 )
  {
    goto LABEL_23;
  }
  if ( !v28 && !v36 )
  {
    goto LABEL_25;
  }
  if ( v28 != v36 )
  {
LABEL_23:
    v5 = 0;
    goto LABEL_25;
  }
  memset_0(v51, 0, sizeof(v51));
  memset_0(&v43, 0, 0x140uLL);
  XCLIPOBJ::cEnumStart((XCLIPOBJ *)v26, 0, 0, 4u, 0x64u);
  XCLIPOBJ::cEnumStart((XCLIPOBJ *)v34, 0, 0, 4u, 0x64u);
  v8 = 1;
  while ( 1 )
  {
    v50 = 0;
    v9 = 0;
    v42 = 0;
    v10 = 0;
    if ( v4 )
    {
      v11 = XCLIPOBJ::bEnum((XCLIPOBJ *)v26, 0x144u, (char *)&v50, 0LL);
      v9 = v50;
      v4 = v11;
    }
    if ( v8 )
    {
      v12 = XCLIPOBJ::bEnum((XCLIPOBJ *)v34, 0x144u, (char *)&v42, 0LL);
      v10 = v42;
      v8 = v12;
    }
    if ( v9 != v10 )
    {
      break;
    }
    v13 = 0;
    v5 = 1;
    if ( v9 )
    {
      while ( *(&v43.left + 4 * v13) == v51[v13].left
           && *(&v43.top + 4 * v13) == v51[v13].top
           && *(&v43.right + 4 * v13) == v51[v13].right
           && *(&v43.bottom + 4 * v13) == v51[v13].bottom )
      {
        if ( ++v13 >= v9 )
        {
          goto LABEL_20;
        }
      }
      break;
    }
LABEL_20:
    if ( !v4 && !v8 )
    {
      goto LABEL_25;
    }
  }
  v5 = 0;
LABEL_25:
  v14 = *((_QWORD *)v1 + 131);
  if ( v5 )
  {
    REGION::vDeleteREGION(v14);
    *((_QWORD *)v1 + 131) = 0LL;
    goto LABEL_2;
  }
  v15 = *((_QWORD *)v1 + 130);
  *((_QWORD *)v1 + 130) = v14;
  vSpComputeUnlockedRegion((struct _SPRITESTATE *)v1);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v21);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v21);
  RGNMEMOBJ::RGNMEMOBJ((__int64)&v20);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v20);
  if ( !v21 )
  {
    goto LABEL_43;
  }
  if ( !v20 )
  {
    goto LABEL_43;
  }
  RGNOBJ::vSet((__int64)&v21, (__int64)(v1 + 10));
  LOBYTE(v16) = 4;
  v23 = v15;
  if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v20, (__int64)&v21, (__int64)&v23, v16) )
  {
    goto LABEL_43;
  }
  v46 = 0LL;
  v47 = 0;
  v48 = 1;
  v49 = 0LL;
  v45 = 0LL;
  XCLIPOBJ::vSetup((__int64)&v42, v20, (__int64)(v1 + 10), 1LL);
  memset_0(&v50, 0, 0x144uLL);
  switch ( v44 )
  {
    case 0:
      v18 = *(struct _RECTL *)(v1 + 10);
      goto LABEL_35;
    case 1:
      v18 = v43;
LABEL_35:
      v51[0] = v18;
      v50 = 1;
      v17 = 0;
      goto LABEL_36;
    case 3:
      v17 = 1;
      XCLIPOBJ::cEnumStart((XCLIPOBJ *)&v42, 0, 0, 4u, 0x14u);
LABEL_36:
      if ( !v17 )
      {
        goto LABEL_38;
      }
      do
      {
        v17 = XCLIPOBJ::bEnum((XCLIPOBJ *)&v42, 0x144u, (char *)&v50, 0LL);
LABEL_38:
        for ( i = 0; i < v50; ++i )
        {
          PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v25, (struct _SPRITESTATE *)v1, &v51[i]);
          if ( v25[0] )
          {
            vSpRedrawArea((struct _SPRITESTATE *)v1, &v51[i], 0);
          }
          PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v25);
        }
      }
      while ( v17 );
      break;
  }
LABEL_43:
  if ( v15 )
  {
    REGION::vDeleteREGION(v15);
  }
  *((_QWORD *)v1 + 131) = 0LL;
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v20);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v21);
LABEL_2:
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *((_QWORD *)v1 + 15));
  GreReleaseSemaphoreInternal(*((_QWORD *)v1 + 15));
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v24);
}
