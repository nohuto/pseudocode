/*
 * XREFs of MiCreateSectionCommon
 * Callers:
 *     NtCreateSection
 *     NtCreateSectionEx
 * Callees:
 *     CcZeroEndOfLastPage
 *     ExRaiseDatatypeMisalignment
 *     KeDelayExecutionThread
 *     MiCaptureSectionCreateExtendedParameters
 *     MiCreateSection
 *     MiDereferenceControlAreaFile
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     MmGetSessionIdEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     PsReferencePrimaryTokenWithTag
 */

__int64 __fastcall MiCreateSectionCommon(
        unsigned __int64 a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        int a6,
        unsigned __int64 a7,
        _BYTE *Address,
        ULONGLONG ullMultiplicand,
        int a10)
{
  void *v10; // r14
  BOOL v12; // edx
  int v13; // eax
  int v14; // eax
  char PreviousMode; // si
  char v16; // r9
  __int64 result; // rax
  char v18; // r12
  _KPROCESS *Process; // r15
  int SessionId; // r13d
  int v21; // r15d
  char *v22; // rsi
  unsigned __int64 v23; // rax
  __int64 v24; // rdi
  struct _FILE_OBJECT *v25; // rbx
  __int64 v26; // [rsp+70h] [rbp-68h]
  PVOID Object; // [rsp+78h] [rbp-60h] BYREF
  __int64 v28; // [rsp+80h] [rbp-58h] BYREF
  __int128 v29; // [rsp+88h] [rbp-50h] BYREF
  int v30; // [rsp+98h] [rbp-40h]
  char v31; // [rsp+9Ch] [rbp-3Ch]
  _QWORD *v32; // [rsp+E0h] [rbp+8h]
  unsigned __int8 v35; // [rsp+108h] [rbp+30h]

  v32 = (_QWORD *)a1;
  v10 = 0LL;
  Object = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v31 = 0;
  v26 = 0LL;
  if ( (a6 & 0x3000000) == 0x3000000 )
  {
    return 3221225716LL;
  }
  v12 = (a6 & 0x2100000) != 0 && (a6 & 0x1100000) != 0x1100000;
  if ( (a6 & 0x2080FFFF) != 0 || (a6 & 0xF100000) == 0 )
  {
    return 3221225716LL;
  }
  if ( (a6 & 0x3100000) != 0 )
  {
    v13 = -871956480;
    if ( (a6 & 0x2100000) == 0 )
    {
      v13 = -867762176;
    }
    if ( (v13 & a6) != 0 )
    {
      return 3221225716LL;
    }
  }
  if ( (a6 & 0xC000000) == 0xC000000 )
  {
    return 3221225716LL;
  }
  if ( a6 < 0 )
  {
    if ( (a6 & 0x80000) != 0 || (a6 & 0x20000) != 0 )
    {
      return 3221225716LL;
    }
    v14 = 0;
  }
  else
  {
    if ( (a6 & 0xA0000) == 0xA0000 )
    {
      return 3221225716LL;
    }
    v14 = a6 & 0x20000;
  }
  if ( (a6 & 0x10000) != 0 && !v14 )
  {
    return 3221225716LL;
  }
  if ( (a5 & 0x701) != 0 )
  {
    return 3221225541LL;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    if ( a4 )
    {
      v26 = *a4;
    }
    goto LABEL_24;
  }
  if ( v12 )
  {
    return 3221225716LL;
  }
  if ( a1 >= 0x7FFFFFFF0000LL )
  {
    a1 = 0x7FFFFFFF0000LL;
  }
  *(_QWORD *)a1 = *(_QWORD *)a1;
  if ( a4 )
  {
    if ( ((unsigned __int8)a4 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v26 = *a4;
  }
LABEL_24:
  if ( a10 )
  {
    v16 = 0;
  }
  else
  {
    v16 = PreviousMode;
  }
  result = MiCaptureSectionCreateExtendedParameters(Address, (unsigned int)ullMultiplicand, 0, v16, (__int64)&v29);
  if ( (int)result >= 0 )
  {
    v18 = 0;
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( PreviousMode == 1 )
    {
      v35 = BYTE1(Process[2].Header.WaitListHead.Flink);
      v10 = (void *)PsReferencePrimaryTokenWithTag((__int64)Process, 0x746C6644u);
    }
    else if ( (v30 & 8) != 0 )
    {
      v35 = BYTE12(v29);
      v18 = 16;
    }
    else
    {
      v35 = 0;
    }
    SessionId = MmGetSessionIdEx((__int64)Process);
    while ( 1 )
    {
      v21 = MiCreateSection(
              &Object,
              a3,
              v26,
              a5,
              a6,
              v18,
              (__int64)v10,
              v35,
              a7,
              0LL,
              PreviousMode,
              SessionId,
              (__int64)&v29);
      if ( v21 != -1073741740 )
      {
        break;
      }
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiHalfSecond);
    }
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
    if ( v21 < 0 )
    {
      return (unsigned int)v21;
    }
    else
    {
      v22 = (char *)Object;
      v23 = MiSectionControlArea((__int64)Object);
      v24 = v23;
      if ( v23 && *(_QWORD *)(v23 + 64) )
      {
        v25 = (struct _FILE_OBJECT *)MiReferenceControlAreaFile(v23);
        CcZeroEndOfLastPage(v25);
        MiDereferenceControlAreaFile(v24, (unsigned __int64)v25);
      }
      result = ObInsertObjectEx(v22, 0LL, a2, 0, 0, 0LL, &v28);
      if ( (int)result >= 0 )
      {
        *v32 = v28;
      }
    }
  }
  return result;
}
