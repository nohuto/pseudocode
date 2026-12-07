/*
 * XREFs of ExprOp2_64
 * Callers:
 *     ExprOp2
 * Callees:
 *     AcpiDiagTraceAmlError
 *     CopyObjBuffer
 *     DumpObject
 *     DupObjData
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     IsCompatableDSDTRevision
 *     LogError
 *     PrintDebugMessage
 *     PushFrame
 *     ValidateArgTypes
 *     WriteField
 */

__int64 __fastcall ExprOp2_64(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  void *v5; // r8
  __int64 v6; // rbx
  unsigned int v7; // eax
  int v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // esi
  int v11; // ecx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int16 v14; // ax
  bool v16; // al
  size_t v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  const void *ObjectTypeName; // rax
  const void *v24; // r8
  unsigned int v25; // ecx
  const void *v26; // r10
  int v27; // edx
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  const void *v30; // rax
  __int64 v31; // [rsp+68h] [rbp+10h] BYREF

  result = ValidateArgTypes((__int64)a1, a2[10], 0, "II");
  if ( (int)result < 0 )
  {
    return result;
  }
  v6 = a2[10] + 80LL;
  v7 = *(unsigned __int16 *)(a2[10] + 82LL);
  if ( (_WORD)v7 == 128 )
  {
    v6 = *(_QWORD *)(a2[10] + 96LL) + 64LL;
    v9 = *(unsigned __int16 *)(*(_QWORD *)(a2[10] + 96LL) + 66LL);
    if ( (_DWORD)v9 == 135 )
    {
      goto LABEL_9;
    }
    switch ( *(_WORD *)(*(_QWORD *)(a2[10] + 96LL) + 66LL) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 0xE:
        goto LABEL_9;
      default:
        if ( (_DWORD)v9 == 133 || (_DWORD)v9 == 134 || !*(_WORD *)(*(_QWORD *)(a2[10] + 96LL) + 66LL) )
        {
          goto LABEL_9;
        }
        LogError(-1072431094);
        AcpiDiagTraceAmlError((__int64)a1, -1072431094);
        GetObjectTypeName(135);
        ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v6 + 2));
        v24 = v26;
        v25 = 207;
        break;
    }
LABEL_45:
    PrintDebugMessage(v25, ObjectTypeName, v24, 0LL, 0LL);
    return 3222536202LL;
  }
  if ( (_WORD)v7 == 129 )
  {
    v6 = *(_QWORD *)(a2[10] + 96LL);
    goto LABEL_6;
  }
  if ( v7 > 0x10 || (v8 = 81921, !_bittest(&v8, v7)) )
  {
    LogError(-1072431094);
    AcpiDiagTraceAmlError((__int64)a1, -1072431094);
    ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v6 + 2));
    v24 = 0LL;
    v25 = 208;
    goto LABEL_45;
  }
LABEL_6:
  v9 = *(unsigned __int16 *)(v6 + 2);
  if ( (_DWORD)v9 == 133 )
  {
LABEL_29:
    FreeDataBuffs(v6, 1LL, v5);
  }
  else
  {
    switch ( *(_WORD *)(v6 + 2) )
    {
      case 1:
      case 2:
      case 3:
      case 4:
        goto LABEL_29;
      case 5:
      case 0xE:
        break;
      default:
        if ( !*(_WORD *)(v6 + 2) )
        {
          goto LABEL_29;
        }
        break;
    }
  }
LABEL_9:
  *(_WORD *)(a2[11] + 2LL) = 1;
  v10 = 0;
  v11 = *(_DWORD *)(a2[7] + 8LL);
  if ( v11 == 114 )
  {
    v12 = *(_QWORD *)(a2[10] + 16LL) + *(_QWORD *)(a2[10] + 56LL);
  }
  else
  {
    if ( v11 != 123 )
    {
      switch ( v11 )
      {
        case 116:
          v9 = *(_QWORD *)(a2[10] + 16LL) - *(_QWORD *)(a2[10] + 56LL);
          *(_QWORD *)(a2[11] + 16LL) = v9;
          break;
        case 119:
          v12 = *(_QWORD *)(a2[10] + 16LL) * *(_QWORD *)(a2[10] + 56LL);
          goto LABEL_11;
        case 121:
          v19 = a2[10];
          v20 = *(_QWORD *)(v19 + 56);
          if ( v20 >= 0x40 )
          {
            v9 = 0LL;
            *(_QWORD *)(a2[11] + 16LL) = 0LL;
          }
          else
          {
            v9 = *(_QWORD *)(v19 + 16) << v20;
            *(_QWORD *)(a2[11] + 16LL) = v9;
          }
          break;
        case 122:
          v21 = a2[10];
          v22 = *(_QWORD *)(v21 + 56);
          if ( v22 >= 0x40 )
          {
            v9 = 0LL;
            *(_QWORD *)(a2[11] + 16LL) = 0LL;
          }
          else
          {
            v9 = *(_QWORD *)(v21 + 16) >> v22;
            *(_QWORD *)(a2[11] + 16LL) = v9;
          }
          break;
        case 124:
          v12 = ~(*(_QWORD *)(a2[10] + 16LL) & *(_QWORD *)(a2[10] + 56LL));
          goto LABEL_11;
        case 125:
          v9 = *(_QWORD *)(a2[10] + 16LL) | *(_QWORD *)(a2[10] + 56LL);
          *(_QWORD *)(a2[11] + 16LL) = v9;
          break;
        case 126:
          v9 = ~(*(_QWORD *)(a2[10] + 16LL) | *(_QWORD *)(a2[10] + 56LL));
          *(_QWORD *)(a2[11] + 16LL) = v9;
          break;
        case 127:
          v9 = *(_QWORD *)(a2[10] + 16LL) ^ *(_QWORD *)(a2[10] + 56LL);
          *(_QWORD *)(a2[11] + 16LL) = v9;
          break;
        case 133:
          v28 = a2[10];
          v29 = *(_QWORD *)(v28 + 56);
          if ( v29 )
          {
            v9 = *(_QWORD *)(v28 + 16) % v29;
            *(_QWORD *)(a2[11] + 16LL) = v9;
          }
          else
          {
            *(_QWORD *)(a2[11] + 16LL) = 0LL;
          }
          break;
        default:
          goto LABEL_12;
      }
      goto LABEL_12;
    }
    v12 = *(_QWORD *)(a2[10] + 16LL) & *(_QWORD *)(a2[10] + 56LL);
  }
LABEL_11:
  *(_QWORD *)(a2[11] + 16LL) = v12;
LABEL_12:
  v13 = a2[11];
  v31 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v14 = *(_WORD *)(v6 + 2);
      if ( v14 != 128 )
      {
        break;
      }
      v6 = *(_QWORD *)(v6 + 16) + 64LL;
    }
    if ( v14 != 129 )
    {
      break;
    }
    v6 = *(_QWORD *)(v6 + 16);
  }
  if ( *(_WORD *)(v6 + 2) )
  {
    switch ( *(_WORD *)(v6 + 2) )
    {
      case 1:
        v16 = IsCompatableDSDTRevision();
        v17 = 8LL;
        if ( !v16 )
        {
          v17 = 4LL;
        }
        return (unsigned int)CopyObjBuffer((void *)(v6 + 16), v17, v13);
      case 2:
        v27 = *(_DWORD *)(v6 + 24);
        if ( v27 )
        {
          return (unsigned int)CopyObjBuffer(*(void **)(v6 + 32), (unsigned int)(v27 - 1), v13);
        }
        v10 = -1073741811;
        break;
      case 3:
        return (unsigned int)CopyObjBuffer(*(void **)(v6 + 32), *(unsigned int *)(v6 + 24), v13);
      case 5:
        v10 = PushFrame(a1, 1430668097, 0x30u, (__int64)AccFieldUnit, &v31);
        if ( !v10 )
        {
          v18 = v31;
          *(_QWORD *)(v31 + 32) = v6;
          *(_QWORD *)(v18 + 40) = v13;
        }
        return v10;
      case 0xE:
        return (unsigned int)WriteField((__int64)a1, v6, *(_QWORD *)(v6 + 32) + 12LL, v13);
      case 0x10:
        if ( (gDebugger & 0x20000) != 0 )
        {
          DumpObject(v13, v9, 0);
        }
        return v10;
      default:
        LogError(-1072431095);
        AcpiDiagTraceAmlError((__int64)a1, -1072431095);
        v30 = (const void *)GetObjectTypeName(*(unsigned __int16 *)(v6 + 2));
        PrintDebugMessage(0xD7u, v30, 0LL, 0LL, 0LL);
        return (unsigned int)-1072431095;
    }
  }
  else
  {
    return (unsigned int)DupObjData(gpheapGlobal, v6, v13);
  }
  return v10;
}
