/*
 * XREFs of NtfsSetCcbAccessFlags @ 0x1C0009890
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsSetCcbAccessFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  int v6; // ecx
  __int64 v7; // rax
  KPROCESSOR_MODE v8; // al
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  char v10; // r12
  KPROCESSOR_MODE v11; // r14
  BOOLEAN v12; // r14
  __int16 v13; // cx
  KPROCESSOR_MODE v14; // al
  struct _SECURITY_SUBJECT_CONTEXT *v15; // rdx
  char v16; // r12
  KPROCESSOR_MODE v17; // r14
  BOOLEAN v18; // di
  unsigned __int8 v19; // al
  __int64 v20; // rcx
  __int64 result; // rax
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-B0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v23; // [rsp+48h] [rbp-90h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+68h] [rbp-70h] BYREF
  _PRIVILEGE_SET v25; // [rsp+80h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) + 8LL);
  *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= *(_WORD *)(v5 + 20) & 0x1A7;
  v6 = *(_DWORD *)(v5 + 20);
  if ( (v6 & 0x81) != 0 && (*(_DWORD *)(v5 + 12) & 2) != 0 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 8u;
    v6 = *(_DWORD *)(v5 + 20);
  }
  if ( (v6 & 0x10102) != 0 && (*(_DWORD *)(v5 + 12) & 4) != 0 )
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x10u;
  v7 = *(_QWORD *)(a2 + 56);
  if ( (v7 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v7 != 1 )
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x800u;
  v8 = NtfsEffectiveMode(a2);
  p_SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  v10 = 0;
  v11 = v8;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !v8 )
    goto LABEL_33;
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
    v10 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)28LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v12 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, v11);
  if ( v10 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v12 )
LABEL_33:
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x200u;
  v13 = *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL);
  if ( (v13 & 0x400) == 0 )
  {
    if ( (v13 & 0x10) != 0 )
      goto LABEL_22;
    v14 = NtfsEffectiveMode(a2);
    v15 = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
    v16 = 0;
    v17 = v14;
    memset(&v23, 0, sizeof(v23));
    if ( !v14 )
      goto LABEL_22;
    if ( v5 == -32 )
    {
      SeCaptureSubjectContext(&v23);
      v15 = &v23;
      v16 = 1;
    }
    v25.Privilege[0].Luid = (LUID)35LL;
    v25.PrivilegeCount = 1;
    v25.Control = 1;
    v25.Privilege[0].Attributes = 0;
    v18 = SePrivilegeCheck(&v25, v15, v17);
    if ( v16 )
      SeReleaseSubjectContext(&v23);
    if ( v18
      || (dword_1C00A41D0 & 0x20000000) != 0
      && (v19 = NtfsEffectiveMode(a2), !(unsigned __int8)RtlIsSandboxedToken(v5 + 32, v19)) )
    {
LABEL_22:
      *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x400u;
    }
  }
  if ( (*(_DWORD *)(v5 + 20) & 0xFFEFFE7F) != 0 )
  {
    v20 = *(_QWORD *)(a3 + 112);
    if ( (*(_DWORD *)(v20 + 8) & 0x40) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v20 + 8), 0x40u);
  }
  result = *(_QWORD *)(a3 + 112);
  if ( (*(_DWORD *)(result + 8) & 0x800) == 0 )
    _InterlockedOr((volatile signed __int32 *)(result + 8), 0x800u);
  return result;
}
