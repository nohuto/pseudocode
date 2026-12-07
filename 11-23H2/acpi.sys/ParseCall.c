/*
 * XREFs of ParseCall
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     DereferenceObjectEx
 *     DupObjData
 *     FreeDataBuffs
 *     FreeObjOwner
 *     FreeOwnedObjects
 *     HeapFree
 *     LogError
 *     MoveObjData
 *     NewObjOwner
 *     ParseArg
 *     PerformNativeMethodCall
 *     PrintDebugMessage
 *     PushFrame
 *     PushScope
 *     ReleaseASLMutex
 */

__int64 __fastcall ParseCall(__int64 a1, __int64 a2, void *a3)
{
  int *v3; // r14
  unsigned int v4; // esi
  int v7; // eax
  __int64 v8; // rcx
  unsigned __int64 v9; // r15
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // r8
  _EX_RUNDOWN_REF *v18; // rcx
  int v19; // eax
  bool v20; // zf
  int v21; // eax
  unsigned int v22; // eax
  int v23; // ecx
  __int64 v24; // r8
  void *v25; // rcx
  _EX_RUNDOWN_REF *v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  _BYTE *v29; // r8
  void *v30; // rcx
  void *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  DWORD v34; // edx
  LPVOID v35; // r8
  _QWORD *v36; // rcx
  __int128 v38; // [rsp+40h] [rbp-30h] BYREF
  __int128 v39; // [rsp+50h] [rbp-20h]
  __int64 v40; // [rsp+60h] [rbp-10h]
  _EX_RUNDOWN_REF *v41; // [rsp+98h] [rbp+28h] BYREF

  v3 = (int *)(a2 + 16);
  v4 = (unsigned int)a3;
  if ( (_DWORD)a3 )
  {
    v7 = 5;
  }
  else
  {
    v7 = *v3 & 0xF;
  }
  v41 = 0LL;
  v8 = *(_QWORD *)(a2 + 48);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 96);
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v7 )
  {
    ++*v3;
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("(");
    }
LABEL_17:
    while ( 1 )
    {
      v15 = *(_DWORD *)(a2 + 56);
      if ( v15 < *(_DWORD *)(a2 + 60) )
      {
        break;
      }
      if ( v4 || a2 != *(_QWORD *)(a1 + 416) )
      {
        return v4;
      }
      if ( *(_DWORD *)(a2 + 56) >= *(_DWORD *)(a2 + 60) )
      {
LABEL_28:
        if ( (gDebugger & 0xD0) != 0 )
        {
          ConPrintf(")");
        }
        ++*v3;
        goto LABEL_31;
      }
    }
    while ( 1 )
    {
      if ( (gDebugger & 0xD0) != 0 && v15 )
      {
        ConPrintf(",");
      }
      v16 = *(unsigned int *)(a2 + 56);
      v17 = *(_QWORD *)(a2 + 64) + 40 * v16;
      *(_DWORD *)(a2 + 56) = v16 + 1;
      v4 = ParseArg(a1, 67, v17, 0LL);
      if ( v4 || a2 != *(_QWORD *)(a1 + 416) )
      {
        return v4;
      }
      v15 = *(_DWORD *)(a2 + 56);
      if ( v15 >= *(_DWORD *)(a2 + 60) )
      {
        goto LABEL_28;
      }
    }
  }
  v10 = v7 - 1;
  if ( !v10 )
  {
    goto LABEL_17;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_31:
    ++*v3;
    if ( !v9 )
    {
      v4 = -1072431101;
      LogError(-1072431101);
      AcpiDiagTraceAmlError(a1, -1072431101);
      PrintDebugMessage(123, 0LL, 0LL, 0LL, 0LL);
      return v4;
    }
    if ( (*(_BYTE *)(v9 + 193) & 8) != 0 )
    {
      v41 = 0LL;
      v4 = PushFrame(a1, 1179730753, 0x40uLL, (__int64)ParseAcquire, &v41);
      if ( !v4 )
      {
        v18 = v41;
        v41[4].Count = v9;
        LOWORD(v18[5].Count) = -1;
        v18[6].Count = *(unsigned __int64 *)(a2 + 392);
      }
      return v4;
    }
    goto LABEL_35;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
LABEL_35:
    v19 = *v3 + 1;
    v20 = *(_DWORD *)a2 == 1280065859;
    *v3 = v19;
    if ( v20 && (v19 & 0x80000) != 0 )
    {
      *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 96);
      *(_QWORD *)(a1 + 96) = a2;
      *v3 |= 0x40000u;
      v4 = PerformNativeMethodCall(0, a1, a2);
      if ( v4 == 32772 )
      {
        return v4;
      }
    }
    else
    {
      if ( (v19 & 0x10000) != 0 )
      {
        *v3 = v19 | 0x20000;
      }
      v4 = NewObjOwner(*(void **)(a1 + 320), &v41);
      if ( !v4 )
      {
        v26 = v41;
        *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 88);
        v27 = *(_QWORD *)(a1 + 96);
        *(_QWORD *)(a1 + 88) = v26;
        *(_QWORD *)(a2 + 32) = v27;
        *(_QWORD *)(a1 + 96) = a2;
        v28 = *(_QWORD *)(a2 + 48);
        *v3 |= 0x40000u;
        return (unsigned int)PushScope(
                               (_QWORD *)a1,
                               v9 + 194,
                               *(_QWORD *)(v28 + 96) + *(unsigned int *)(v28 + 88),
                               *(_QWORD *)(a1 + 120),
                               v28,
                               (__int64)v26,
                               *(_QWORD *)(a1 + 320),
                               *(_QWORD *)(a2 + 392));
      }
    }
    goto LABEL_38;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
LABEL_38:
    v21 = *v3 + 1;
    v20 = *(_DWORD *)a2 == 1280065859;
    *v3 = v21;
    if ( v20 && (v21 & 0x80000) != 0 )
    {
      v4 = PerformNativeMethodCall(1, a1, a2);
    }
    goto LABEL_41;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
    {
      return v4;
    }
    goto LABEL_66;
  }
LABEL_41:
  v22 = 0;
  v23 = *v3 + 1;
  *v3 = v23;
  if ( v4 != 32770 )
  {
    v22 = v4;
  }
  v4 = v22;
  if ( *(_DWORD *)a2 != 1280065859 || (v23 & 0x80000) == 0 )
  {
    v29 = *(_BYTE **)(a2 + 392);
    if ( (*v29 & 1) != 0 )
    {
      v30 = *(void **)(a1 + 320);
      v38 = 0LL;
      v40 = 0LL;
      v39 = 0LL;
      v4 = DupObjData(v30, (__int64)&v38, (__int64)v29);
      if ( (v4 & 0x80000000) != 0 )
      {
        return v4;
      }
      FreeDataBuffs(*(_QWORD *)(a2 + 392), 1LL, v31);
      MoveObjData(*(_QWORD *)(a2 + 392), (__int64)&v38);
    }
    FreeDataBuffs(a2 + 72, 8LL, v29);
    if ( (*v3 & 0x40000) != 0 )
    {
      FreeOwnedObjects(*(_QWORD **)(a1 + 88));
      FreeObjOwner(0LL, *(_EX_RUNDOWN_REF **)(a1 + 88));
    }
    else if ( *(_QWORD *)(a2 + 48) )
    {
      goto LABEL_60;
    }
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 40);
    goto LABEL_59;
  }
  if ( (v23 & 0x40000) == 0 )
  {
LABEL_60:
    v32 = *(_QWORD *)(a2 + 48);
    if ( v32 )
    {
      DereferenceObjectEx(v32);
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    v33 = *(_QWORD *)(a2 + 64);
    if ( v33 )
    {
      FreeDataBuffs(v33, *(unsigned int *)(a2 + 60), a3);
      HeapFree(*(HANDLE *)(a2 + 64), v34, v35);
    }
    if ( (*v3 & 0x20000) != 0 )
    {
      ReleaseASLMutex(a1, v9, 0);
    }
LABEL_66:
    v36 = *(_QWORD **)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v36[1];
    HeapFree(v36, a2, a3);
    return v4;
  }
  v24 = *(_QWORD *)(a2 + 392);
  v25 = *(void **)(a1 + 320);
  v38 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  v4 = DupObjData(v25, (__int64)&v38, v24);
  if ( (v4 & 0x80000000) == 0 )
  {
    PerformNativeMethodCall(2, a1, a2);
    MoveObjData(*(_QWORD *)(a2 + 392), (__int64)&v38);
    *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 40);
LABEL_59:
    *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 32);
    goto LABEL_60;
  }
  return v4;
}
