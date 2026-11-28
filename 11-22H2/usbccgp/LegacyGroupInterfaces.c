/*
 * XREFs of LegacyGroupInterfaces @ 0x1C0029460
 * Callers:
 *     CreateFunctionList @ 0x1C0026AB8 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00069C0 (WPP_RECORDER_SF_.c)
 *     InitializeFunctionAssoc @ 0x1C000AF60 (InitializeFunctionAssoc.c)
 *     RecordStartFailData @ 0x1C000F4B8 (RecordStartFailData.c)
 *     CleanFunctionList @ 0x1C0013DB8 (CleanFunctionList.c)
 *     GetFunctionInterfaceListBase @ 0x1C0029720 (GetFunctionInterfaceListBase.c)
 */

__int64 __fastcall LegacyGroupInterfaces(__int64 a1, char **a2, unsigned int *a3)
{
  __int64 v3; // rax
  unsigned int v4; // ebp
  unsigned int v8; // r14d
  unsigned int v9; // edi
  int v10; // r9d
  int v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // rbx
  __int64 v14; // rcx
  char v15; // r11
  _BYTE *v16; // r10
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  char v20; // al
  __int64 result; // rax
  int v22; // edx
  char *Pool2; // rdi
  __int64 FunctionInterfaceListBase; // rax
  int v25; // esi
  size_t Size; // [rsp+30h] [rbp-38h]
  unsigned int v27; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = 0;
  *a2 = 0LL;
  *a3 = 0;
  v8 = 0;
  v9 = *(unsigned __int8 *)(v3 + 4) - 1;
  while ( 1 )
  {
    v10 = -1;
    v11 = 0;
    v12 = 0;
    if ( v9 )
    {
      v13 = *(_QWORD *)(a1 + 88);
      while ( 1 )
      {
        v14 = *(_QWORD *)(v13 + 16LL * v12);
        v15 = *(_BYTE *)(v14 + 5);
        if ( v15 == 13 || *(_BYTE *)(a1 + 1364) && v15 == 1 && !*(_BYTE *)(v14 + 7) )
          goto LABEL_18;
        if ( v11 == v8 )
          goto LABEL_20;
        v16 = *(_BYTE **)(v13 + 16LL * (v12 + 1));
        if ( v15 == 1 )
          break;
        v10 = -1;
        if ( !v16[3] )
          goto LABEL_17;
LABEL_18:
        if ( ++v12 >= v9 )
          goto LABEL_19;
      }
      v17 = v12;
      if ( v10 != -1 )
        v17 = v10;
      v10 = v17;
      if ( v16[5] == 1 && *(_BYTE *)(*(_QWORD *)(v13 + 16LL * v17) + 6LL) != v16[6] )
        goto LABEL_18;
      v10 = -1;
LABEL_17:
      ++v11;
      goto LABEL_18;
    }
LABEL_19:
    if ( v11 != v8 )
      break;
LABEL_20:
    v18 = *(_QWORD *)(a1 + 88) + 16LL * v12;
    v27 = 1;
    v19 = *(_QWORD *)v18;
    v20 = *(_BYTE *)(*(_QWORD *)v18 + 5LL);
    if ( v20 == 13 || *(_BYTE *)(a1 + 1364) && v20 == 1 && !*(_BYTE *)(v19 + 7) )
      goto LABEL_26;
    ++v8;
  }
  v27 = 0;
LABEL_26:
  if ( v8 )
  {
    Pool2 = (char *)ExAllocatePool2(64LL, 88LL * v8, 1130525525LL);
    if ( Pool2 )
    {
      while ( 1 )
      {
        FunctionInterfaceListBase = GetFunctionInterfaceListBase(a1, v4, &v27);
        if ( FunctionInterfaceListBase )
        {
          v25 = InitializeFunctionAssoc(
                  a1,
                  (__int64)&Pool2[88 * v4],
                  *(unsigned __int8 *)(*(_QWORD *)FunctionInterfaceListBase + 2LL),
                  v27);
          if ( v25 < 0 )
            break;
        }
        Pool2[88 * v4 + 4] = v4;
        if ( ++v4 >= v8 )
        {
          *a2 = Pool2;
          result = 0LL;
          *a3 = v8;
          return result;
        }
      }
      CleanFunctionList(Pool2, v8);
      return (unsigned int)v25;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v22) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v22, 8, 65, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
      }
      LODWORD(Size) = 0;
      RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1128680498, 0LL, Size);
      return 3221225626LL;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v12, 8, 64, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
    }
    LODWORD(Size) = 9;
    RecordStartFailData(a1, 0xC000009C, 0, -1610612730, 1128680497, *(void **)(a1 + 48), Size);
    return 3221225628LL;
  }
}
