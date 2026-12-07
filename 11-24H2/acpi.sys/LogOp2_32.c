/*
 * XREFs of LogOp2_32
 * Callers:
 *     LogOp2
 * Callees:
 *     AcpiDiagTraceAmlError
 *     IsCompatableDSDTRevision
 *     LogError
 *     memcmp
 *     PrintDebugMessage
 *     ValidateArgTypes
 */

__int64 __fastcall LogOp2_32(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  __int64 v5; // r9
  int v6; // edi
  __int64 v7; // rcx
  __int16 v8; // dx
  _WORD *v9; // rax
  unsigned int v10; // r14d
  unsigned int v11; // ebp
  size_t v12; // r8
  const void *v13; // rdx
  const void *v14; // rcx
  int v15; // eax
  int v16; // r9d
  bool v17; // zf
  __int64 v19; // rcx
  __int16 v20; // dx
  _WORD *v21; // rax
  __int64 v22; // rax
  __int16 v23; // cx
  _WORD *v24; // rax
  unsigned __int8 *v25; // rax
  __int64 v26; // r8
  int v27; // edx
  int v28; // ecx
  __int64 v29; // rax
  unsigned int v30; // r14d
  unsigned int v31; // ebp
  size_t v32; // r8
  const void *v33; // rdx
  const void *v34; // rcx
  int v35; // eax
  int v36; // r9d
  unsigned int v37; // eax
  unsigned int v38; // r9d
  __int64 v39; // rax
  unsigned int v40; // edx
  bool v41; // zf
  bool v42; // zf
  unsigned int v43; // r14d
  unsigned int v44; // ebp
  size_t v45; // r8
  int v46; // eax
  unsigned int v47; // eax
  __int64 v48; // rax
  unsigned int v49; // edx
  bool v50; // zf
  bool v51; // sf
  bool v52; // zf

  v2 = 0;
  LOBYTE(v5) = 0;
  v6 = 0;
  if ( *(_DWORD *)(a2[7] + 8LL) == 144 )
  {
    v6 = ValidateArgTypes(a1, a2[10], 1, "II");
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    v22 = a2[10];
    if ( *(_DWORD *)(v22 + 16) )
    {
      LOBYTE(v5) = 1;
      if ( *(_DWORD *)(v22 + 56) )
      {
        goto LABEL_15;
      }
    }
LABEL_28:
    LOBYTE(v5) = 0;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a2[7] + 8LL) == 145 )
  {
    v6 = ValidateArgTypes(a1, a2[10], 1, "II");
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    v29 = a2[10];
    if ( *(_DWORD *)(v29 + 16) || *(_DWORD *)(v29 + 56) )
    {
      LOBYTE(v5) = 1;
      goto LABEL_15;
    }
    goto LABEL_28;
  }
  if ( *(_DWORD *)(a2[7] + 8LL) != 147 )
  {
    if ( *(_DWORD *)(a2[7] + 8LL) == 148 )
    {
      v6 = ValidateArgTypes(a1, a2[10], 1, "DD");
      if ( v6 < 0 )
      {
        return (unsigned int)v6;
      }
      v19 = a2[10];
      v20 = *(_WORD *)(v19 + 2);
      v21 = (_WORD *)(v19 + 42);
      if ( v20 == 1 && *v21 == 1 )
      {
        LOBYTE(v5) = *(_DWORD *)(v19 + 16) > *(_DWORD *)(v19 + 56);
        goto LABEL_15;
      }
      if ( v20 == 2 )
      {
        if ( *v21 != 2 )
        {
          goto LABEL_41;
        }
        v47 = *(_DWORD *)(v19 + 64);
        if ( *(_DWORD *)(v19 + 24) <= v47 )
        {
          v47 = *(_DWORD *)(v19 + 24);
        }
        v36 = strncmp(*(const char **)(v19 + 32), *(const char **)(v19 + 72), v47);
        v48 = a2[10];
        v49 = *(_DWORD *)(v48 + 24);
        if ( v49 < *(_DWORD *)(v48 + 64) )
        {
          v50 = v36 == 0;
          v51 = v36 < 0;
          if ( v36 )
          {
            goto LABEL_87;
          }
          goto LABEL_52;
        }
        if ( v49 <= *(_DWORD *)(v48 + 64) )
        {
          goto LABEL_86;
        }
        v52 = v36 == 0;
      }
      else
      {
        if ( v20 != 3 || *v21 != 3 )
        {
          goto LABEL_41;
        }
        v30 = *(_DWORD *)(v19 + 24);
        v31 = *(_DWORD *)(v19 + 64);
        v32 = v31;
        v33 = *(const void **)(v19 + 72);
        v34 = *(const void **)(v19 + 32);
        if ( v30 <= v31 )
        {
          v32 = v30;
        }
        v35 = memcmp(v34, v33, v32);
        v36 = v35;
        if ( v30 < v31 )
        {
          if ( v35 )
          {
LABEL_86:
            v50 = v36 == 0;
            v51 = v36 < 0;
LABEL_87:
            LOBYTE(v5) = !v51 && !v50;
            goto LABEL_15;
          }
LABEL_52:
          v36 = -1;
          goto LABEL_86;
        }
        if ( v30 <= v31 )
        {
          goto LABEL_86;
        }
        v52 = v35 == 0;
      }
      if ( v52 )
      {
        v36 = 1;
      }
      goto LABEL_86;
    }
    if ( *(_DWORD *)(a2[7] + 8LL) != 149 )
    {
      goto LABEL_15;
    }
    v6 = ValidateArgTypes(a1, a2[10], 1, "DD");
    if ( v6 < 0 )
    {
      return (unsigned int)v6;
    }
    v5 = a2[10];
    v23 = *(_WORD *)(v5 + 2);
    v24 = (_WORD *)(v5 + 42);
    if ( v23 == 1 && *v24 == 1 )
    {
      LOBYTE(v5) = *(_DWORD *)(v5 + 16) < *(_DWORD *)(v5 + 56);
      goto LABEL_15;
    }
    if ( v23 == 2 )
    {
      if ( *v24 != 2 )
      {
        goto LABEL_41;
      }
      v37 = *(_DWORD *)(v5 + 64);
      if ( *(_DWORD *)(v5 + 24) <= v37 )
      {
        v37 = *(_DWORD *)(v5 + 24);
      }
      v38 = strncmp(*(const char **)(v5 + 32), *(const char **)(v5 + 72), v37);
      v39 = a2[10];
      v40 = *(_DWORD *)(v39 + 24);
      if ( v40 < *(_DWORD *)(v39 + 64) )
      {
        v41 = v38 == 0;
        goto LABEL_67;
      }
      if ( v40 > *(_DWORD *)(v39 + 64) )
      {
        v42 = v38 == 0;
        goto LABEL_71;
      }
    }
    else
    {
      if ( v23 != 3 || *v24 != 3 )
      {
        goto LABEL_41;
      }
      v43 = *(_DWORD *)(v5 + 24);
      v44 = *(_DWORD *)(v5 + 64);
      v45 = v44;
      if ( v43 <= v44 )
      {
        v45 = v43;
      }
      v46 = memcmp(*(const void **)(v5 + 32), *(const void **)(v5 + 72), v45);
      v38 = v46;
      if ( v43 < v44 )
      {
        v41 = v46 == 0;
LABEL_67:
        if ( v41 )
        {
          v38 = -1;
        }
        goto LABEL_73;
      }
      if ( v43 > v44 )
      {
        v42 = v46 == 0;
LABEL_71:
        if ( v42 )
        {
          v38 = 1;
        }
      }
    }
LABEL_73:
    LODWORD(v5) = v38 >> 31;
    goto LABEL_15;
  }
  v6 = ValidateArgTypes(a1, a2[10], 1, "DD");
  if ( v6 < 0 )
  {
    return (unsigned int)v6;
  }
  v7 = a2[10];
  v8 = *(_WORD *)(v7 + 2);
  v9 = (_WORD *)(v7 + 42);
  if ( v8 != 1 || *v9 != 1 )
  {
    if ( v8 == 2 )
    {
      if ( *v9 == 2 )
      {
        v25 = *(unsigned __int8 **)(v7 + 32);
        v26 = *(_QWORD *)(v7 + 72) - (_QWORD)v25;
        do
        {
          v27 = v25[v26];
          v28 = *v25 - v27;
          if ( v28 )
          {
            break;
          }
          ++v25;
        }
        while ( v27 );
        v17 = v28 == 0;
        goto LABEL_14;
      }
    }
    else if ( v8 == 3 && *v9 == 3 )
    {
      v10 = *(_DWORD *)(v7 + 24);
      v11 = *(_DWORD *)(v7 + 64);
      v12 = v11;
      v13 = *(const void **)(v7 + 72);
      v14 = *(const void **)(v7 + 32);
      if ( v10 <= v11 )
      {
        v12 = v10;
      }
      v15 = memcmp(v14, v13, v12);
      v16 = v15;
      if ( v10 < v11 )
      {
        if ( !v15 )
        {
          v16 = -1;
        }
      }
      else if ( v10 > v11 && !v15 )
      {
        v16 = 1;
      }
      v17 = v16 == 0;
      goto LABEL_14;
    }
LABEL_41:
    v6 = -1073741811;
    LogError(-1073741811);
    AcpiDiagTraceAmlError(a1, -1073741811);
    PrintDebugMessage(0xEEu, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v6;
  }
  v17 = *(_DWORD *)(v7 + 16) == *(_DWORD *)(v7 + 56);
LABEL_14:
  LOBYTE(v5) = v17;
LABEL_15:
  *(_WORD *)(a2[11] + 2LL) = 1;
  if ( (_BYTE)v5 )
  {
    IsCompatableDSDTRevision();
    v2 = -1;
  }
  *(_DWORD *)(a2[11] + 16LL) = v2;
  return (unsigned int)v6;
}
