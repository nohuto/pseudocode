/*
 * XREFs of IopSetupArbiterAndTranslators
 * Callers:
 *     IopResourceRequirementsListToReqList
 * Callees:
 *     ExAllocatePool2
 *     IopCallArbiter
 *     IopFindLegacyBusDeviceNode
 *     IopFindResourceHandlerInfo
 *     IopQueryResourceHandlerInterface
 *     IopTranslateAndAdjustReqDesc
 */

__int64 __fastcall IopSetupArbiterAndTranslators(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  char v4; // r12
  char v5; // r13
  __int64 v6; // rcx
  bool v7; // zf
  unsigned __int8 v8; // si
  int v9; // eax
  char v10; // r11
  _QWORD *LegacyBusDeviceNode; // rbx
  __int64 v12; // r15
  unsigned __int8 v13; // r8
  __int64 v14; // rdi
  unsigned __int8 v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // r9
  __int64 result; // rax
  __int16 v19; // di
  int v20; // eax
  __int16 v21; // di
  int v22; // eax
  __int64 v23; // r8
  unsigned __int8 v24; // dl
  char v25; // cl
  char *v26; // rax
  unsigned __int64 v27; // rdx
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  unsigned __int64 *v30; // rcx
  __int64 v31; // rdi
  unsigned __int64 Pool2; // rax
  unsigned __int64 *v33; // rdx
  __int64 v34; // rdi
  __int64 v35; // [rsp+30h] [rbp-28h] BYREF
  __int64 v36; // [rsp+38h] [rbp-20h] BYREF
  __int64 v37; // [rsp+40h] [rbp-18h]
  char v38; // [rsp+A0h] [rbp+48h]
  char v39; // [rsp+A8h] [rbp+50h]
  __int64 v40; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v41; // [rsp+B8h] [rbp+60h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 72);
  v41 = 0LL;
  v4 = 0;
  v37 = v2;
  v5 = 0;
  v6 = *(_QWORD *)(v1 + 64);
  v36 = 0LL;
  v39 = 1;
  v35 = 0LL;
  LOBYTE(v1) = *(_BYTE *)(v6 + 1);
  v7 = (_BYTE)v1 == 7;
  v40 = 0LL;
  v8 = v1;
  v9 = *(_DWORD *)(a1 + 80);
  if ( v7 )
  {
    v8 = 3;
  }
  if ( v9 != 1 || (v10 = 1, *(_DWORD *)a1) )
  {
    v10 = 0;
  }
  v38 = v10;
  if ( !v2 || v9 == 1 )
  {
    LegacyBusDeviceNode = IopRootDeviceNode;
  }
  else
  {
    LegacyBusDeviceNode = *(_QWORD **)(*(_QWORD *)(v2 + 312) + 40LL);
  }
  if ( LegacyBusDeviceNode )
  {
    while ( LegacyBusDeviceNode == IopRootDeviceNode && !v5 && !v10 )
    {
      v38 = 1;
      LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(*(_DWORD *)a1, *(_DWORD *)(a1 + 4));
      if ( LegacyBusDeviceNode == v17 && !**(_DWORD **)(*(_QWORD *)(a1 + 16) + 8LL) )
      {
        LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(1u, 0);
      }
LABEL_25:
      if ( !LegacyBusDeviceNode )
      {
        return v4 == 0 ? 0xC000008A : 0;
      }
      v2 = v37;
    }
    if ( v4 || (v12 = LegacyBusDeviceNode[4], v12 == v2) )
    {
LABEL_17:
      if ( !v39 )
      {
LABEL_24:
        LegacyBusDeviceNode = (_QWORD *)LegacyBusDeviceNode[2];
        v10 = v38;
        goto LABEL_25;
      }
      if ( IopFindResourceHandlerInfo(1, LegacyBusDeviceNode, v8, &v35) )
      {
        goto LABEL_19;
      }
      if ( v8 > 0xFu )
      {
        v19 = 0;
      }
      else
      {
        v19 = 1 << v8;
      }
      v20 = IopQueryResourceHandlerInterface(1, LegacyBusDeviceNode[4], v15, &v40);
      *((_WORD *)LegacyBusDeviceNode + 261) |= v19;
      if ( v20 >= 0 )
      {
        v31 = v40;
      }
      else
      {
        *((_WORD *)LegacyBusDeviceNode + 260) |= v19;
        if ( v8 <= 0xFu )
        {
LABEL_19:
          v16 = v35;
LABEL_20:
          if ( v16 )
          {
            v5 = 1;
          }
          if ( !v4 && v16 )
          {
            result = IopTranslateAndAdjustReqDesc(*(_QWORD *)(a1 + 32), v16, &v36);
            if ( (int)result < 0 )
            {
              return result;
            }
            v23 = v36;
            v24 = *(_BYTE *)(*(_QWORD *)(v36 + 64) + 1LL);
            *(_QWORD *)(v36 + 32) = *(_QWORD *)(a1 + 32);
            v8 = v24;
            if ( v24 == 7 )
            {
              v8 = 3;
            }
            v25 = v39;
            *(_QWORD *)(a1 + 32) = v23;
            if ( (_DWORD)result == 288 )
            {
              v25 = 0;
            }
            v39 = v25;
          }
          goto LABEL_24;
        }
        v31 = 0LL;
        v40 = 0LL;
      }
      Pool2 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, '  pP');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      *(_BYTE *)(Pool2 + 16) = v8;
      *(_QWORD *)(Pool2 + 8) = Pool2;
      *(_QWORD *)Pool2 = Pool2;
      *(_QWORD *)(Pool2 + 24) = v31;
      *(_QWORD *)(Pool2 + 32) = LegacyBusDeviceNode;
      v33 = (unsigned __int64 *)LegacyBusDeviceNode[64];
      if ( (_QWORD *)*v33 != LegacyBusDeviceNode + 63 )
      {
        goto LABEL_67;
      }
      *(_QWORD *)(Pool2 + 8) = v33;
      *(_QWORD *)Pool2 = LegacyBusDeviceNode + 63;
      *v33 = Pool2;
      v16 = Pool2 & -(__int64)(v31 != 0);
      LegacyBusDeviceNode[64] = Pool2;
      v35 = v16;
      goto LABEL_20;
    }
    if ( IopFindResourceHandlerInfo(2, LegacyBusDeviceNode, v8, &v41) )
    {
      goto LABEL_13;
    }
    if ( v8 > 0xFu )
    {
      v21 = 0;
    }
    else
    {
      v21 = 1 << v8;
    }
    v22 = IopQueryResourceHandlerInterface(2, v12, v13, &v40);
    *((_WORD *)LegacyBusDeviceNode + 263) |= v21;
    if ( v22 >= 0 )
    {
      v34 = v40;
    }
    else
    {
      *((_WORD *)LegacyBusDeviceNode + 262) |= v21;
      if ( v8 <= 0xFu )
      {
LABEL_13:
        v14 = v41;
LABEL_14:
        if ( v14 )
        {
          v4 = 1;
          if ( (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 40LL) & 1) != 0
            && (int)IopCallArbiter(v14, 7LL, *(__int128 **)(a1 + 32)) < 0 )
          {
            v4 = 0;
          }
          else
          {
            *(_QWORD *)(a1 + 288) = v14;
            *(_WORD *)(v14 + 104) = 0;
          }
        }
        goto LABEL_17;
      }
      v34 = 0LL;
      v40 = 0LL;
    }
    v26 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x70uLL, '  pP');
    v27 = (unsigned __int64)v26;
    if ( !v26 )
    {
      return 3221225626LL;
    }
    *((_WORD *)v26 + 52) = 0;
    *((_QWORD *)v26 + 12) = v26 + 88;
    *((_QWORD *)v26 + 11) = v26 + 88;
    *((_QWORD *)v26 + 10) = v26 + 72;
    *((_QWORD *)v26 + 9) = v26 + 72;
    v28 = v26 + 40;
    *((_QWORD *)v26 + 6) = v26 + 40;
    v29 = v26 + 56;
    *v28 = v28;
    v29[1] = v29;
    *v29 = v29;
    *(_QWORD *)(v27 + 8) = v27;
    *(_QWORD *)v27 = v27;
    *(_BYTE *)(v27 + 16) = v8;
    *(_QWORD *)(v27 + 32) = LegacyBusDeviceNode;
    v30 = (unsigned __int64 *)LegacyBusDeviceNode[62];
    if ( (_QWORD *)*v30 != LegacyBusDeviceNode + 61 )
    {
LABEL_67:
      __fastfail(3u);
    }
    *(_QWORD *)v27 = LegacyBusDeviceNode + 61;
    *(_QWORD *)(v27 + 8) = v30;
    *v30 = v27;
    LegacyBusDeviceNode[62] = v27;
    *(_QWORD *)(v27 + 24) = v34;
    v14 = v27 & -(__int64)(v34 != 0);
    v41 = v14;
    goto LABEL_14;
  }
  return 3221225610LL;
}
