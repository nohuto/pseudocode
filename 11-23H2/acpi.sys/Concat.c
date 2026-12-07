/*
 * XREFs of Concat
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     CheckAndPromoteAliasedObjects
 *     ConvertToBuffer
 *     ConvertToInteger
 *     ConvertToString
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     HeapAlloc
 *     IsCompatableDSDTRevision
 *     LogError
 *     memmove
 *     PrintDebugMessage
 *     ValidateArgTypes
 *     ValidateTarget
 *     WriteObject
 */

__int64 __fastcall Concat(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int16 *v7; // rcx
  __int64 v8; // r13
  __int64 v9; // rbp
  __int16 v10; // ax
  _OWORD *v11; // rsi
  int v12; // eax
  __int16 v13; // ax
  __int64 v14; // r11
  const void *ObjectTypeName; // rbx
  const void *v16; // rax
  void *v17; // r8
  __int64 v18; // rcx
  bool v19; // zf
  int v20; // eax
  unsigned int *v21; // r14
  unsigned int *v22; // r15
  __int64 v23; // rax
  __int64 v24; // rax
  DWORD v25; // edx
  LPVOID v26; // rax
  __int16 v27; // ax
  bool v28; // al
  _QWORD *v29; // rcx
  size_t v30; // r8
  const void *v31; // rdx
  void *v32; // rcx
  void *v33; // rcx
  _OWORD v35[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v36; // [rsp+50h] [rbp-48h]
  char v37; // [rsp+A8h] [rbp+10h]
  __int64 v38; // [rsp+B0h] [rbp+18h] BYREF

  v38 = 0LL;
  v37 = 0;
  v3 = *(_QWORD *)(a2 + 80);
  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  v5 = ValidateArgTypes(a1, v3, 0, "DD");
  if ( v5 )
  {
    return v5;
  }
  v5 = ValidateTarget(a1, *(_QWORD *)(a2 + 80) + 80LL, 135, (__int64)&v38);
  if ( v5 )
  {
    return v5;
  }
  v7 = *(__int16 **)(a2 + 80);
  v8 = v38;
  if ( v7[41] != 128 )
  {
    CheckAndPromoteAliasedObjects(v7, v6, v38);
  }
  v9 = *(_QWORD *)(a2 + 80);
  v10 = *(_WORD *)(v9 + 2);
  v11 = (_OWORD *)(v9 + 40);
  if ( v10 != *(_WORD *)(v9 + 42) )
  {
    switch ( v10 )
    {
      case 1:
        v12 = ConvertToInteger(v9 + 40, (__int64)v35);
        break;
      case 2:
        v12 = ConvertToString(v9 + 40, 0, (__int64)v35);
        break;
      case 3:
        v12 = ConvertToBuffer(v9 + 40, (__int64)v35);
        break;
      default:
LABEL_13:
        v11 = v35;
        v37 = 1;
        goto LABEL_14;
    }
    v5 = v12;
    if ( v12 >= 0 )
    {
      goto LABEL_13;
    }
  }
LABEL_14:
  v13 = *(_WORD *)(v9 + 2);
  if ( v13 == *((_WORD *)v11 + 1) )
  {
    v18 = *(_QWORD *)(a2 + 88);
    if ( v13 == 1 )
    {
      *(_WORD *)(v18 + 2) = 3;
      v19 = !IsCompatableDSDTRevision();
      v20 = 16;
      if ( v19 )
      {
        v20 = 8;
      }
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = v20;
      v21 = (unsigned int *)(v9 + 24);
      v22 = (unsigned int *)v11 + 6;
    }
    else
    {
      *(_WORD *)(v18 + 2) = v13;
      v21 = (unsigned int *)(v9 + 24);
      v22 = (unsigned int *)v11 + 6;
      *(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) = *(_DWORD *)(v9 + 24) + *((_DWORD *)v11 + 6);
      v23 = *(_QWORD *)(a2 + 88);
      if ( *(_WORD *)(v23 + 2) == 2 )
      {
        --*(_DWORD *)(v23 + 24);
      }
    }
    v24 = *(_QWORD *)(a2 + 88);
    v25 = 1381258056;
    if ( *(_WORD *)(v24 + 2) != 2 )
    {
      v25 = 1179992648;
    }
    v26 = HeapAlloc(gpheapGlobal, v25, *(unsigned int *)(v24 + 24));
    *(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) = v26;
    if ( v26 )
    {
      v27 = *(_WORD *)(v9 + 2);
      if ( v27 == 1 )
      {
        v28 = IsCompatableDSDTRevision();
        v29 = *(_QWORD **)(*(_QWORD *)(a2 + 88) + 32LL);
        if ( v28 )
        {
          *v29 = *(_QWORD *)(v9 + 16);
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 8LL) = *((_QWORD *)v11 + 2);
        }
        else
        {
          *(_DWORD *)v29 = *(_DWORD *)(v9 + 16);
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + 4LL) = *((_DWORD *)v11 + 4);
        }
      }
      else
      {
        v30 = *v21;
        v31 = *(const void **)(v9 + 32);
        v32 = *(void **)(*(_QWORD *)(a2 + 88) + 32LL);
        if ( v27 == 2 )
        {
          memmove(v32, v31, (unsigned int)(v30 - 1));
          v33 = (void *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) - 1LL + *v21);
        }
        else
        {
          memmove(v32, v31, v30);
          v33 = (void *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 32LL) + *v21);
        }
        memmove(v33, *((const void **)v11 + 4), *v22);
      }
      if ( !v5 )
      {
        v5 = WriteObject(a1, v8, *(_QWORD *)(a2 + 88));
      }
    }
    else
    {
      v5 = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(a1, -1073741670);
      PrintDebugMessage(27, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v5 = -1072431095;
    LogError(-1072431095);
    AcpiDiagTraceAmlError(a1, -1072431095);
    ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(*(_QWORD *)(a2 + 80) + 42LL));
    v16 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v14 + 2));
    PrintDebugMessage(26, v16, ObjectTypeName, 0LL, 0LL);
  }
  if ( v37 )
  {
    FreeDataBuffs((__int64)v35, 1LL, v17);
  }
  return v5;
}
