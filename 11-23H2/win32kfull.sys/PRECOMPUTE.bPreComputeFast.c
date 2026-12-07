/*
 * XREFs of ?bPreComputeFast@PRECOMPUTE@@QEAAHAEAVEPATHOBJ@@0PEAU_RECTL@@K@Z
 * Callers:
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAVPDEVOBJ@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 * Callees:
 *     ?bAddPreComputedFastFillRects@PRECOMPUTE@@QEAAHAEAVEPATHOBJ@@PEAU_RECTL@@K@Z
 *     ?bAddPreComputedFastStrokeRects@PRECOMPUTE@@QEAAHAEAVEPATHOBJ@@PEAU_RECTL@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall PRECOMPUTE::bPreComputeFast(
        PRECOMPUTE *this,
        struct EPATHOBJ *a2,
        struct EPATHOBJ *a3,
        struct _RECTL *a4,
        char a5)
{
  __int64 v5; // rax
  _BYTE *v8; // rsi
  unsigned int v9; // ebx
  unsigned int v10; // ecx
  struct _RECTL *v11; // r12
  unsigned int v12; // r14d
  __int128 v13; // xmm0
  BOOL v14; // edi
  _OWORD *v15; // rsi
  unsigned int v16; // r15d
  __int64 v17; // rax
  unsigned int v18; // r9d
  LONG v19; // r8d
  struct _RECTL *v20; // rdx
  int v21; // eax
  int v22; // eax
  LONG v23; // ecx
  int v24; // r8d
  struct _RECTL *v25; // rax
  unsigned int v26; // eax
  int v27; // eax
  _BYTE *v29; // [rsp+20h] [rbp-E0h]
  unsigned int v30; // [rsp+28h] [rbp-D8h]
  int v31; // [rsp+2Ch] [rbp-D4h]
  LONG v33; // [rsp+38h] [rbp-C8h]
  __int128 v34; // [rsp+48h] [rbp-B8h]
  struct _RECTL *v35; // [rsp+48h] [rbp-B8h]
  _OWORD v36[3]; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v37[3]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v38; // [rsp+B8h] [rbp-48h]
  struct _RECTL v39; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v40[960]; // [rsp+210h] [rbp+110h] BYREF

  v5 = *((unsigned int *)a2 + 1);
  memset(v36, 0, sizeof(v36));
  memset(v37, 0, sizeof(v37));
  if ( (unsigned int)v5 > 0x14 )
  {
    v10 = 48 * v5;
    if ( (unsigned __int64)(48 * v5) > 0xFFFFFFFF )
    {
      return 0LL;
    }
    v9 = 0;
    if ( !v10 )
    {
      return 0LL;
    }
    v29 = (_BYTE *)Win32AllocPool(v10, 1734632775LL);
    v8 = v29;
    if ( !v29 )
    {
      return 0LL;
    }
    v31 = 1;
  }
  else
  {
    v8 = v40;
    v9 = 0;
    v29 = v40;
    v31 = 0;
  }
  v11 = &v39;
  v12 = 0;
  v34 = 0LL;
  v38 = 0LL;
  if ( a4 )
  {
    v13 = (__int128)*a4;
    DWORD1(v38) = 16 * a4->top;
    HIDWORD(v38) = 16 * a4->bottom;
    v34 = v13;
  }
  if ( (unsigned int)bConstructGET((__int64)a2, (__int64)v37, (__int64)v8) )
  {
    v15 = v36;
    *(_QWORD *)&v36[0] = v36;
    v14 = 0;
    v16 = 0x80000000;
    v33 = v34;
    *(_QWORD *)((char *)v36 + 12) = 0x7FFFFFFFLL;
LABEL_12:
    if ( v15 == v36 || (vAdvanceAETEdges((__int64)v36), v15 = *(_OWORD **)&v36[0], *(_OWORD **)&v36[0] == v36) )
    {
      v17 = *(_QWORD *)&v37[0];
      if ( *(_OWORD **)&v37[0] == v37 )
      {
        if ( v12 )
        {
          if ( (a5 & 2) != 0 )
          {
            v8 = v29;
            v14 = PRECOMPUTE::bAddPreComputedFastStrokeRects((PRECOMPUTE *)v37, a3, &v39, v12) == 0;
            goto LABEL_53;
          }
          v14 = PRECOMPUTE::bAddPreComputedFastFillRects((PRECOMPUTE *)v37, a3, &v39, v12) == 0;
        }
LABEL_52:
        v8 = v29;
        goto LABEL_53;
      }
      v16 = *(_DWORD *)(*(_QWORD *)&v37[0] + 16LL);
    }
    else
    {
      if ( **(_OWORD ***)&v36[0] != v36 )
      {
        vXSortAETEdges((__int64)v36);
        v15 = *(_OWORD **)&v36[0];
      }
      v17 = *(_QWORD *)&v37[0];
    }
    v18 = v16;
    v30 = v16;
    if ( *(_DWORD *)(v17 + 16) == v16 )
    {
      vMoveNewEdges((__int64)v37, (__int64)v36, v16, v16);
      v15 = *(_OWORD **)&v36[0];
      v18 = v16;
    }
    while ( 1 )
    {
      v19 = *((_DWORD *)v15 + 3);
      v20 = v11;
      if ( (a5 & 2) != 0 )
      {
        v21 = *((_DWORD *)v15 + 10);
        do
        {
          v15 = *(_OWORD **)v15;
          v21 += *((_DWORD *)v15 + 10);
        }
        while ( v21 );
      }
      else
      {
        v15 = *(_OWORD **)v15;
      }
      v22 = *((_DWORD *)v15 + 3);
      if ( v19 >= v22 )
      {
        v16 = v18 + 1;
      }
      else
      {
        v35 = v11;
        if ( a4 )
        {
          v23 = v33;
          if ( v19 >= v33 )
          {
            v23 = v19;
          }
          v24 = DWORD2(v34);
          v11->left = v23;
          if ( v22 <= SDWORD2(v34) )
          {
            v24 = v22;
          }
          v25 = v11 + 1;
          if ( v23 >= v24 )
          {
            v25 = v11;
          }
          v11 = v25;
          v26 = v12 + 1;
          if ( v23 >= v24 )
          {
            v26 = v12;
          }
          v12 = v26;
        }
        else
        {
          v11->left = v19;
          ++v12;
          v24 = v22;
          ++v11;
        }
        v16 = v18 + 1;
        v20->right = v24;
        v35->top = v18;
        v20->bottom = v18 + 1;
        if ( v12 == 20 )
        {
          if ( (a5 & 2) != 0 )
          {
            v27 = PRECOMPUTE::bAddPreComputedFastStrokeRects((PRECOMPUTE *)4, a3, &v39, 0x14u);
          }
          else
          {
            v27 = PRECOMPUTE::bAddPreComputedFastFillRects((PRECOMPUTE *)4, a3, &v39, 0x14u);
          }
          if ( !v27 )
          {
            v14 = 1;
            goto LABEL_52;
          }
          v18 = v30;
          v11 = &v39;
          v12 = 0;
        }
      }
      v15 = *(_OWORD **)v15;
      if ( v15 == v36 )
      {
        v14 = 0;
        v15 = *(_OWORD **)&v36[0];
        goto LABEL_12;
      }
    }
  }
  v14 = 1;
LABEL_53:
  if ( v31 )
  {
    Win32FreePool(v8);
  }
  LOBYTE(v9) = !v14;
  return v9;
}
