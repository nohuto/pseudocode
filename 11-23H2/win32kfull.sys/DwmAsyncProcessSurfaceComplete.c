/*
 * XREFs of DwmAsyncProcessSurfaceComplete
 * Callers:
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 * Callees:
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall DwmAsyncProcessSurfaceComplete(PVOID Object, __int64 a2)
{
  unsigned int i; // r14d
  unsigned int v5; // ebx
  __int64 v6; // rdi
  unsigned int v7; // ecx
  __int64 v8; // rbp
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  unsigned int v21; // eax
  int v22; // edx
  unsigned int v23; // r10d
  __int64 v24; // r8
  __int64 v25; // rcx
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  _OWORD *v28; // rcx
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  int v40; // [rsp+20h] [rbp-128h] BYREF
  __int16 v41; // [rsp+24h] [rbp-124h]
  char v42[34]; // [rsp+26h] [rbp-122h] BYREF
  __int128 v43; // [rsp+48h] [rbp-100h]
  __int128 v44; // [rsp+58h] [rbp-F0h]
  __int128 v45; // [rsp+68h] [rbp-E0h]
  __int128 v46; // [rsp+78h] [rbp-D0h]
  __int128 v47; // [rsp+88h] [rbp-C0h]
  __int128 v48; // [rsp+98h] [rbp-B0h]
  __int128 v49; // [rsp+A8h] [rbp-A0h]
  __int128 v50; // [rsp+B8h] [rbp-90h]
  __int128 v51; // [rsp+C8h] [rbp-80h]
  __int128 v52; // [rsp+D8h] [rbp-70h]
  __int128 v53; // [rsp+E8h] [rbp-60h]
  __int128 v54; // [rsp+F8h] [rbp-50h]
  int v55; // [rsp+108h] [rbp-40h]

  i = -1073741823;
  IncrementDWMWindowUniqueness();
  v5 = 0;
  if ( Object )
  {
    v6 = *(_QWORD *)(SGDGetSessionState() + 32);
    v7 = *(_DWORD *)(v6 + 9316);
    if ( v7 )
    {
      do
      {
        v8 = 196LL * v5;
        if ( a2 == *(_QWORD *)(v6 + v8 + 9488) )
        {
          memset_0(v42, 0, 0xE6uLL);
          v40 = 15466692;
          v41 = 0x8000;
          v9 = (_OWORD *)(v8 + v6 + 9320);
          v10 = v9[1];
          v43 = *v9;
          v11 = v9[2];
          v44 = v10;
          v12 = v9[3];
          v45 = v11;
          v13 = v9[4];
          v46 = v12;
          v14 = v9[5];
          v47 = v13;
          v15 = v9[6];
          v48 = v14;
          v16 = v9[7];
          v9 += 8;
          v49 = v15;
          v17 = *v9;
          v50 = v16;
          v18 = v9[1];
          v51 = v17;
          v19 = v9[2];
          v52 = v18;
          v20 = v9[3];
          LODWORD(v9) = *((_DWORD *)v9 + 16);
          v53 = v19;
          v54 = v20;
          v55 = (int)v9;
          HIDWORD(v43) |= 0x100u;
          EtwUpdateEvent(*(__int64 *)((char *)&v43 + 4), 1073741830LL);
          v21 = LpcRequestPort((__int64)Object, (__int64)&v40);
          v22 = *(_DWORD *)(v6 + 9316);
          v23 = v5;
          for ( i = v21; v23 < v22 - 1; v22 = *(_DWORD *)(v6 + 9316) )
          {
            v24 = 196LL * (v23 + 1);
            v25 = v23++;
            v26 = (_OWORD *)(v24 + v6 + 9320);
            v27 = v26[1];
            v28 = (_OWORD *)(196 * v25 + v6 + 9320);
            *v28 = *v26;
            v29 = v26[2];
            v28[1] = v27;
            v30 = v26[3];
            v28[2] = v29;
            v31 = v26[4];
            v28[3] = v30;
            v32 = v26[5];
            v28[4] = v31;
            v33 = v26[6];
            v28[5] = v32;
            v34 = v26[7];
            v26 += 8;
            v28[6] = v33;
            v28 += 8;
            v35 = *v26;
            *(v28 - 1) = v34;
            v36 = v26[1];
            *v28 = v35;
            v37 = v26[2];
            v28[1] = v36;
            v38 = v26[3];
            LODWORD(v26) = *((_DWORD *)v26 + 16);
            v28[2] = v37;
            v28[3] = v38;
            *((_DWORD *)v28 + 16) = (_DWORD)v26;
          }
          v7 = v22 - 1;
          *(_DWORD *)(v6 + 9316) = v22 - 1;
        }
        else
        {
          ++v5;
        }
      }
      while ( v5 < v7 );
    }
    ObfDereferenceObject(Object);
  }
  return i;
}
