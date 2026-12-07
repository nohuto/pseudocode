/*
 * XREFs of ExpWnfSubscribeWnfStateChange
 * Callers:
 *     ExSubscribeWnfStateChange
 *     NtSubscribeWnfStateChange
 * Callees:
 *     ExFreePoolWithTag
 *     ExpCaptureWnfStateName
 *     ExpWnfCheckCallerAccess
 *     ExpWnfCreateNameInstance
 *     ExpWnfLookupNameInstance
 *     ExpWnfLookupPermanentName
 *     ExpWnfNotifySubscription
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall ExpWnfSubscribeWnfStateChange(
        signed __int64 *a1,
        _QWORD *a2,
        __int64 *a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        char a8)
{
  ACCESS_MASK v8; // r14d
  int v9; // esi
  char v10; // r9
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r15
  int v13; // r13d
  struct _KPROCESS *Process; // rax
  int v15; // eax
  struct _KPROCESS *v16; // r15
  _EX_RUNDOWN_REF *v17; // rbx
  BOOL v18; // ecx
  int v19; // r8d
  int v20; // r8d
  _EX_RUNDOWN_REF *v22; // [rsp+68h] [rbp-70h] BYREF
  int v23; // [rsp+70h] [rbp-68h] BYREF
  PVOID P; // [rsp+78h] [rbp-60h] BYREF
  struct _KPROCESS *v25; // [rsp+80h] [rbp-58h]
  int v26[2]; // [rsp+88h] [rbp-50h] BYREF
  int v27; // [rsp+90h] [rbp-48h]
  unsigned __int64 v28; // [rsp+98h] [rbp-40h] BYREF
  _EX_RUNDOWN_REF *v29; // [rsp+A0h] [rbp-38h] BYREF

  v28 = 0LL;
  v23 = 0;
  P = 0LL;
  *(_QWORD *)v26 = 0LL;
  v22 = 0LL;
  v29 = 0LL;
  v8 = 0;
  v9 = ExpCaptureWnfStateName(a3, &v28, a8);
  v27 = v9;
  if ( v9 >= 0 )
  {
    if ( (a7 & 0xFFFFFFE0) != 0 )
    {
      v9 = -1073741811;
      goto LABEL_24;
    }
    v11 = v28;
    v12 = (v28 >> 4) & 3;
    if ( v10 )
    {
      v13 = 0;
      v8 = (a7 & 0x11) != 0;
      if ( (a7 & 0xFFFFFFEE) != 0 )
      {
        v8 |= 2u;
      }
    }
    else
    {
      v13 = 1;
    }
    if ( v10 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      v11 = v28;
    }
    else
    {
      Process = PsInitialSystemProcess;
    }
    v25 = Process;
    v9 = ExpWnfResolveScopeInstance((_EX_RUNDOWN_REF **)v26, (__int64)Process, 0LL, (v28 >> 6) & 0xF, 0LL);
    if ( v9 >= 0 )
    {
      v15 = ExpWnfLookupNameInstance(*(__int64 *)v26, v11, (__int64 *)&v22);
      v9 = v15;
      if ( v15 != -1073741772 || (_DWORD)v12 == 3 )
      {
        if ( v15 < 0 )
        {
          goto LABEL_24;
        }
        if ( !v13 )
        {
          v9 = ExpWnfCheckCallerAccess(v22[9].Ptr, v8);
          if ( v9 < 0 )
          {
            goto LABEL_24;
          }
        }
        v16 = v25;
      }
      else
      {
        v9 = ExpWnfLookupPermanentName(v11, (PSECURITY_DESCRIPTOR **)&P);
        if ( v9 < 0 )
        {
          goto LABEL_24;
        }
        if ( !v13 )
        {
          v9 = ExpWnfCheckCallerAccess(*((PSECURITY_DESCRIPTOR *)P + 2), v8);
          if ( v9 < 0 )
          {
            goto LABEL_24;
          }
        }
        v16 = v25;
        v9 = ExpWnfCreateNameInstance(*(__int64 *)v26, v11, (__int64)P, v25, &v22);
        ExFreePoolWithTag(P, ' fnW');
        P = 0LL;
        if ( v9 < 0 )
        {
          goto LABEL_24;
        }
      }
      v17 = v22;
      v9 = ExpWnfSubscribeNameInstance((__int64)v22, v16, a5, a6, a4, a7, a8, a1, a2, &v29, &v23);
      if ( v9 >= 0 )
      {
        v18 = 0;
        if ( a4 != LODWORD(v17[12].Count) )
        {
          v18 = v17[11].Count != 0;
        }
        v19 = v18 | 8;
        if ( HIDWORD(v22[20].Ptr) )
        {
          v19 = v18;
        }
        if ( !v23 )
        {
          if ( LODWORD(v22[20].Count) )
          {
            v19 |= 2u;
          }
          else
          {
            v19 |= 4u;
          }
        }
        v20 = a7 & v19;
        if ( v20 )
        {
          ExpWnfNotifySubscription((__int64)v22, (__int64)v29, v20, a8 != 0);
        }
      }
    }
  }
LABEL_24:
  if ( v29 )
  {
    ExReleaseRundownProtection_0(v29 + 1);
  }
  if ( v22 )
  {
    ExReleaseRundownProtection_0(v22 + 1);
  }
  if ( *(_QWORD *)v26 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)v26 + 8LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, ' fnW');
  }
  return (unsigned int)v9;
}
