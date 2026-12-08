/*
 * XREFs of ParseFieldConnection
 * Callers:
 *     ParseField
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     HeapFree
 *     LogError
 *     memmove
 *     ParseIntObj
 *     ParseName
 *     ParsePackageLen
 *     PrintDebugMessage
 */

__int64 __fastcall ParseFieldConnection(__int64 a1, unsigned int **a2)
{
  const void **v2; // rsi
  _BYTE *v3; // rax
  const void *v6; // r13
  bool v7; // zf
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rdi
  const void *v12; // r15
  const void *v13; // rbx
  unsigned int v14; // r12d
  int v15; // eax
  char *v16; // rax
  unsigned __int64 v17; // rdi
  unsigned int *v18; // rcx
  const void *v19; // rdx
  unsigned int v20; // ecx
  unsigned int *v21; // rax
  unsigned int *v22; // rcx
  unsigned int v23; // eax
  unsigned __int64 v25; // [rsp+30h] [rbp-178h] BYREF
  __int128 v26; // [rsp+38h] [rbp-170h] BYREF
  __int128 v27; // [rsp+48h] [rbp-160h]
  __int64 v28; // [rsp+58h] [rbp-150h]
  char Src[256]; // [rsp+60h] [rbp-148h] BYREF

  v2 = (const void **)(a1 + 120);
  v28 = 0LL;
  v3 = *(_BYTE **)(a1 + 120);
  v25 = 0LL;
  v6 = 0LL;
  v26 = 0LL;
  v7 = *v3 == 17;
  v27 = 0LL;
  if ( !v7 )
  {
    v15 = ParseName(a1, (char **)(a1 + 120), Src);
    v13 = (const void *)v15;
    if ( v15 )
    {
      LogError(v15);
      AcpiDiagTraceAmlError(a1, (int)v13);
      PrintDebugMessage(0x29u, v13, 0LL, 0LL, 0LL);
      return (unsigned int)v13;
    }
    v10 = 256LL;
    v16 = Src;
    v9 = 256LL;
    do
    {
      if ( !*v16 )
      {
        break;
      }
      ++v16;
      --v9;
    }
    while ( v9 );
    v17 = (256 - v9) & -(__int64)(v9 != 0);
    LODWORD(v13) = v9 == 0 ? 0xC000000D : 0;
    if ( v9 )
    {
      if ( v17 > 0x100 )
      {
        v11 = 256LL;
LABEL_18:
        v14 = 1;
        goto LABEL_19;
      }
    }
    else
    {
      v17 = 0LL;
    }
    v11 = v17 + 1;
    goto LABEL_18;
  }
  *v2 = v3 + 1;
  ParsePackageLen((_QWORD *)(a1 + 120), &v25);
  v8 = ParseIntObj(a1, v2, (__int64)&v26, 0);
  v11 = (unsigned int)v27;
  v12 = (const void *)v25;
  v13 = (const void *)v8;
  if ( v8 )
  {
    LogError(v8);
    AcpiDiagTraceAmlError(a1, (int)v13);
    PrintDebugMessage(0x28u, v13, 0LL, 0LL, 0LL);
  }
  else if ( (unsigned __int64)*v2 > v25 || (unsigned int)v27 > (int)v25 - *(_DWORD *)v2 + 1 )
  {
    LogError(-1072431089);
    AcpiDiagTraceAmlError(a1, -1072431089);
    PrintDebugMessage(0x2Au, (const void *)v11, (const void *)(unsigned int)((_DWORD)v12 - *(_DWORD *)v2), 0LL, 0LL);
    LODWORD(v13) = -1072431089;
  }
  v6 = *v2;
  v14 = 2;
  *v2 = v12;
LABEL_19:
  if ( (_DWORD)v13 )
  {
    return (unsigned int)v13;
  }
  v18 = *a2;
  if ( *a2 )
  {
    if ( v18[2] >= v11 )
    {
      goto LABEL_29;
    }
    HeapFree(v18, v9, (LPVOID)v10);
    *a2 = 0LL;
  }
  if ( v11 > 0xFFFFFFEF )
  {
    LODWORD(v13) = -1072431089;
    LogError(-1072431089);
    AcpiDiagTraceAmlError(a1, -1072431089);
    v19 = (const void *)v11;
    v20 = 39;
LABEL_27:
    PrintDebugMessage(v20, v19, 0LL, 0LL, 0LL);
    goto LABEL_29;
  }
  v21 = (unsigned int *)HeapAlloc(*(HANDLE *)(a1 + 320), 0x4E584348u, (unsigned int)(v11 + 16));
  *a2 = v21;
  if ( !v21 )
  {
    LODWORD(v13) = -1073741670;
    LogError(-1073741670);
    AcpiDiagTraceAmlError(a1, -1073741670);
    v19 = 0LL;
    v20 = 126;
    goto LABEL_27;
  }
  v21[2] = v11;
LABEL_29:
  if ( *a2 )
  {
    (*a2)[3] = v11;
    **a2 = v14;
    v22 = *a2 + 4;
    v23 = (*a2)[3];
    if ( v14 == 2 )
    {
      memmove(v22, v6, v23);
    }
    else
    {
      memmove(v22, Src, v23 - 1);
      *((_BYTE *)*a2 + (*a2)[3] + 15) = 0;
    }
  }
  return (unsigned int)v13;
}
