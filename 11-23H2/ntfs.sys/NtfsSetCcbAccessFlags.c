/*
 * XREFs of NtfsSetCcbAccessFlags
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     __security_check_cookie
 *     NtfsEffectiveMode
 */

__int64 __fastcall NtfsSetCcbAccessFlags(__int64 a1, PIRP a2, __int64 a3)
{
  __int64 v5; // rbx
  ULONG_PTR Information; // rax
  KPROCESSOR_MODE v7; // al
  _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  char v9; // r12
  KPROCESSOR_MODE v10; // bp
  BOOLEAN v11; // bp
  __int16 v12; // cx
  KPROCESSOR_MODE v13; // al
  _SECURITY_SUBJECT_CONTEXT *v14; // rdx
  char v15; // r12
  KPROCESSOR_MODE v16; // bp
  BOOLEAN v17; // bp
  __int64 v18; // rcx
  __int64 result; // rax
  KPROCESSOR_MODE v20; // al
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-B0h] BYREF
  _SECURITY_SUBJECT_CONTEXT v22; // [rsp+48h] [rbp-90h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+68h] [rbp-70h] BYREF
  _PRIVILEGE_SET v24; // [rsp+80h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= *(_WORD *)(v5 + 20) & 0x1A7;
  if ( (*(_DWORD *)(v5 + 20) & 0x81) != 0 && (*(_DWORD *)(v5 + 12) & 2) != 0 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 8u;
  }
  if ( (*(_DWORD *)(v5 + 20) & 0x10102) != 0 && (*(_DWORD *)(v5 + 12) & 4) != 0 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x10u;
  }
  Information = a2->IoStatus.Information;
  if ( (Information & 0xFFFFFFFFFFFFFFFCuLL) == 0 && Information != 1 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x800u;
  }
  v7 = NtfsEffectiveMode(a2);
  p_SubjectContext = (_SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  v9 = 0;
  v10 = v7;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !v7 )
  {
    goto LABEL_33;
  }
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
    v9 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)28LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v11 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, v10);
  if ( v9 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v11 )
  {
LABEL_33:
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x200u;
  }
  v12 = *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL);
  if ( (v12 & 0x400) == 0 )
  {
    if ( (v12 & 0x10) != 0 )
    {
      goto LABEL_20;
    }
    v13 = NtfsEffectiveMode(a2);
    v14 = (_SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
    v15 = 0;
    v16 = v13;
    memset(&v22, 0, sizeof(v22));
    if ( !v13 )
    {
      goto LABEL_20;
    }
    if ( v5 == -32 )
    {
      SeCaptureSubjectContext(&v22);
      v14 = &v22;
      v15 = 1;
    }
    v24.Privilege[0].Luid = (LUID)35LL;
    v24.PrivilegeCount = 1;
    v24.Control = 1;
    v24.Privilege[0].Attributes = 0;
    v17 = SePrivilegeCheck(&v24, v14, v16);
    if ( v15 )
    {
      SeReleaseSubjectContext(&v22);
    }
    if ( v17
      || (dword_1C00A81B8 & 0x20000000) != 0
      && (v20 = NtfsEffectiveMode(a2), !RtlIsSandboxedToken((PSECURITY_SUBJECT_CONTEXT)(v5 + 32), v20)) )
    {
LABEL_20:
      *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x400u;
    }
  }
  if ( (*(_DWORD *)(v5 + 20) & 0xFFEFFE7F) != 0 )
  {
    v18 = *(_QWORD *)(a3 + 112);
    if ( (*(_DWORD *)(v18 + 8) & 0x40) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v18 + 8), 0x40u);
    }
  }
  result = *(_QWORD *)(a3 + 112);
  if ( (*(_DWORD *)(result + 8) & 0x800) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(result + 8), 0x800u);
  }
  return result;
}
