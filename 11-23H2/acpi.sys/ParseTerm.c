/*
 * XREFs of ParseTerm
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiDiagTraceAmlError
 *     AMLIDebugger
 *     ConPrintf
 *     DereferenceObjectEx
 *     FreeDataBuffs
 *     HeapFree
 *     LogError
 *     ParseArg
 *     ParsePackageLen
 *     PrintDebugMessage
 *     PrintIndent
 *     PrintObject
 */

__int64 __fastcall ParseTerm(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  const void **v6; // r14
  unsigned __int64 v7; // rax
  unsigned int v8; // ebp
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, __int64, _DWORD, __int64); // rax
  __int64 (__fastcall *v10)(__int64, __int64); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  void (__fastcall *v13)(__int64, __int64, __int64, __int64); // r10
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  DWORD v18; // edx
  LPVOID v19; // r8
  __int64 v20; // rcx
  _QWORD *v21; // rcx

  v3 = (unsigned int)a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
    goto LABEL_51;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xF) != 0 )
  {
    switch ( *(_DWORD *)(a2 + 16) & 0xF )
    {
      case 1:
        goto LABEL_19;
      case 2:
LABEL_30:
        a2 = *(_QWORD *)(v4 + 56);
        ++*(_DWORD *)(v4 + 16);
        if ( *(int *)(a2 + 28) < 0 )
        {
          v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _DWORD, __int64))(a2 + 32);
          if ( v9 )
          {
            v3 = v9(12LL, 1LL, *(unsigned int *)(a2 + 8), *(_QWORD *)(v4 + 64) + 120LL, *(_DWORD *)(a2 + 40), a1);
            if ( v3 == 259 )
            {
              return 32772;
            }
          }
        }
        break;
      case 3:
        break;
      case 4:
LABEL_40:
        ++*(_DWORD *)(v4 + 16);
        if ( (gDebugger & 0xD0) != 0 )
        {
          v11 = *(_QWORD *)(v4 + 56);
          if ( (unsigned int)(*(_DWORD *)(v11 + 8) - 17) > 2 && *(_DWORD *)(v11 + 24) == 4 )
          {
            ConPrintf("=");
            PrintObject(*(_QWORD *)(v4 + 88));
          }
        }
        if ( (gDebugger & 0x40) != 0 )
        {
          _InterlockedAnd(&gDebugger, 0xFFFFFFBF);
          AMLIDebugger();
          goto LABEL_51;
        }
        v12 = *(_QWORD *)(v4 + 56);
        v13 = *(void (__fastcall **)(__int64, __int64, __int64, __int64))(v12 + 32);
        if ( v13 )
        {
          v14 = *(unsigned int *)(v12 + 40);
          v15 = *(_QWORD *)(v4 + 64) + 120LL;
          v16 = *(unsigned int *)(v12 + 8);
          if ( *(int *)(v12 + 28) >= 0 )
          {
            v13(1LL, v16, v15, v14);
          }
          else
          {
            v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _DWORD, __int64))v13)(
                   12LL,
                   2LL,
                   (unsigned int)v16,
                   v15,
                   v14,
                   a1);
            if ( v3 == 259 )
            {
              return 32772;
            }
          }
        }
LABEL_51:
        if ( (gDebugger & 0xD0) != 0 && (unsigned int)(*(_DWORD *)(*(_QWORD *)(v4 + 56) + 8LL) - 18) <= 1 )
        {
          --dword_1C006F834;
        }
        v17 = *(_QWORD *)(v4 + 80);
        if ( v17 )
        {
          FreeDataBuffs(v17, *(unsigned int *)(v4 + 76), a3);
          HeapFree(*(HANDLE *)(v4 + 80), v18, v19);
        }
        v20 = *(_QWORD *)(v4 + 64);
        if ( v20 )
        {
          DereferenceObjectEx(v20);
          *(_QWORD *)(v4 + 64) = 0LL;
        }
        v21 = *(_QWORD **)(a1 + 416);
        *(_QWORD *)(a1 + 416) = v21[1];
        HeapFree(v21, a2, a3);
        return v3;
      case 5:
        goto LABEL_51;
      default:
        return v3;
    }
    ++*(_DWORD *)(v4 + 16);
    if ( (gDebugger & 0xD0) != 0 && *(_DWORD *)(v4 + 76) )
    {
      ConPrintf(")");
    }
    v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v4 + 56) + 48LL);
    if ( !v10 )
    {
      goto LABEL_40;
    }
    v3 = v10(a1, v4);
    if ( !v3 && v4 == *(_QWORD *)(a1 + 416) )
    {
      goto LABEL_40;
    }
  }
  else
  {
    ++*(_DWORD *)(a2 + 16);
    if ( (gDebugger & 0xD0) != 0 )
    {
      if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a2 + 56) + 8LL) - 18) <= 1 )
      {
        ++dword_1C006F834;
        PrintIndent(a1);
      }
      ConPrintf("%s", **(const char ***)(v4 + 56));
      if ( *(_DWORD *)(v4 + 76) )
      {
        ConPrintf("(");
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 56) + 28LL) & 1) != 0
      && (v6 = (const void **)(v4 + 40),
          ParsePackageLen((_QWORD *)(a1 + 120), (_QWORD *)(v4 + 40)),
          (gOverrideFlags & 4) == 0)
      && (v7 = *(_QWORD *)(v4 + 48)) != 0
      && (unsigned __int64)*v6 > v7 )
    {
      v3 = -1072431089;
      LogError(-1072431089);
      AcpiDiagTraceAmlError(a1, -1072431089);
      PrintDebugMessage(143, *v6, *(const void **)(v4 + 48), 0LL, 0LL);
    }
    else
    {
LABEL_19:
      while ( 1 )
      {
        v8 = *(_DWORD *)(v4 + 72);
        if ( v8 < *(_DWORD *)(v4 + 76) )
        {
          break;
        }
        if ( v4 != *(_QWORD *)(a1 + 416) )
        {
          return v3;
        }
        if ( *(_DWORD *)(v4 + 72) >= *(_DWORD *)(v4 + 76) )
        {
LABEL_29:
          ++*(_DWORD *)(v4 + 16);
          goto LABEL_30;
        }
      }
      while ( 1 )
      {
        *(_DWORD *)(v4 + 72) = v8 + 1;
        if ( (gDebugger & 0xD0) != 0 && v8 )
        {
          ConPrintf(",");
        }
        v3 = ParseArg(
               a1,
               *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 56) + 16LL) + v8),
               *(_QWORD *)(v4 + 80) + 40LL * v8,
               *(_QWORD *)(v4 + 48));
        if ( v3 || v4 != *(_QWORD *)(a1 + 416) )
        {
          break;
        }
        v8 = *(_DWORD *)(v4 + 72);
        if ( v8 >= *(_DWORD *)(v4 + 76) )
        {
          goto LABEL_29;
        }
      }
    }
  }
  return v3;
}
