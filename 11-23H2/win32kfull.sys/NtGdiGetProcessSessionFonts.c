/*
 * XREFs of NtGdiGetProcessSessionFonts
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProcessSessionFonts@@YAJPEAU_EPROCESS@@IIPEAI1PEAPEAXPEAG@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetProcessSessionFonts(
        void *a1,
        volatile void *a2,
        unsigned int *a3,
        volatile void *a4,
        unsigned int *a5)
{
  void **Pool2; // rdi
  unsigned __int16 *v7; // r14
  bool v8; // si
  unsigned int v9; // r15d
  unsigned int v10; // eax
  SIZE_T v11; // rbx
  SIZE_T v12; // r12
  char v13; // al
  NTSTATUS ProcessSessionFonts; // ebx
  HANDLE *v16; // rsi
  __int64 v17; // r12
  ULONG v18; // eax
  char v19; // [rsp+40h] [rbp-88h]
  unsigned int v20; // [rsp+44h] [rbp-84h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-80h] BYREF
  unsigned int v22; // [rsp+4Ch] [rbp-7Ch]
  unsigned int v23; // [rsp+50h] [rbp-78h]
  PVOID P; // [rsp+58h] [rbp-70h]
  unsigned __int16 *v25; // [rsp+60h] [rbp-68h]
  PVOID Object; // [rsp+68h] [rbp-60h] BYREF
  PVOID v27; // [rsp+70h] [rbp-58h]
  unsigned int v28; // [rsp+78h] [rbp-50h]
  unsigned int v29; // [rsp+7Ch] [rbp-4Ch]
  SIZE_T v30; // [rsp+80h] [rbp-48h]
  SIZE_T v31; // [rsp+88h] [rbp-40h]

  v20 = 0;
  v21 = 0;
  v27 = 0LL;
  Pool2 = 0LL;
  P = 0LL;
  v7 = 0LL;
  v25 = 0LL;
  v8 = 0;
  if ( (unsigned int)GetCurrentWin32kSessionId() )
  {
    return 0LL;
  }
  if ( ((unsigned __int8)a3 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)(a3 + 1) > MmUserProbeAddress || a3 + 1 < a3 )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  if ( ((unsigned __int8)a5 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)(a5 + 1) > MmUserProbeAddress || a5 + 1 < a5 )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  v9 = *a3;
  v23 = v9;
  v28 = v9;
  v10 = *a5;
  v22 = v10;
  v29 = v10;
  v11 = 8LL * v9;
  v30 = v11;
  if ( v11 > 0xFFFFFFFF || (v12 = 2LL * v10, v31 = v12, v12 > 0xFFFFFFFF) )
  {
    ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
  }
  if ( (_DWORD)v11 )
  {
    ProbeForWrite(a2, (unsigned int)v11, 4u);
  }
  if ( (_DWORD)v12 )
  {
    ProbeForWrite(a4, (unsigned int)v12, 4u);
  }
  if ( v9 )
  {
    v13 = 0;
    v19 = 0;
  }
  else
  {
    v13 = 1;
    v19 = 1;
    if ( a2 || a4 || v22 )
    {
      ProcessSessionFonts = STATUS_INVALID_PARAMETER;
      goto LABEL_50;
    }
  }
  if ( v13
    || (Pool2 = (void **)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'pmtG'), (P = Pool2) != 0LL)
    && (v7 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v12, 'pmtG'), (v25 = v7) != 0LL) )
  {
    Object = 0LL;
    ProcessSessionFonts = ObReferenceObjectByHandle(a1, 0x40u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
    v27 = Object;
    if ( ProcessSessionFonts >= 0 )
    {
      ProcessSessionFonts = GetProcessSessionFonts((PRKPROCESS)Object, v23, v22, &v20, &v21, Pool2, v7);
      if ( ProcessSessionFonts >= 0 )
      {
        v8 = v19 == 0;
      }
      ProbeForWrite(a3, 4uLL, 4u);
      ProbeForWrite(a5, 4uLL, 4u);
      if ( (int)(ProcessSessionFonts + 0x80000000) < 0 || ProcessSessionFonts == STATUS_BUFFER_TOO_SMALL )
      {
        *a3 = v20;
        *a5 = v21;
      }
      if ( ProcessSessionFonts >= 0 && !v19 )
      {
        memmove((void *)a2, Pool2, 8LL * v20);
        memmove((void *)a4, v7, 2LL * v21);
      }
      if ( ProcessSessionFonts >= 0 )
      {
        goto LABEL_35;
      }
    }
  }
  else
  {
    ProcessSessionFonts = STATUS_NO_MEMORY;
  }
LABEL_50:
  if ( v8 && v20 )
  {
    v16 = Pool2;
    v17 = v20;
    do
    {
      NtClose(*v16++);
      --v17;
    }
    while ( v17 );
  }
LABEL_35:
  if ( v27 )
  {
    ObfDereferenceObject(v27);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'pmtG');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'pmtG');
  }
  if ( ProcessSessionFonts < 0 )
  {
    v18 = RtlNtStatusToDosErrorNoTeb(ProcessSessionFonts);
    EngSetLastError(v18);
  }
  return (unsigned int)ProcessSessionFonts;
}
