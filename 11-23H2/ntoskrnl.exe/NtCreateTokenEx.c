/*
 * XREFs of NtCreateTokenEx
 * Callers:
 *     NtCreateToken
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     SeCaptureAcl
 *     SeCaptureLuidAndAttributesArray
 *     SeCaptureSecurityQos
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepCaptureTokenSecurityAttributesInformation
 *     SepCreateTokenEx
 *     SepFreeCapturedTokenSecurityAttributesInformation
 *     SeReleaseAcl
 *     SeReleaseLuidAndAttributesArray
 *     SeReleaseSid
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCreateTokenEx(
        PHANDLE TokenHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        TOKEN_TYPE Type,
        PLUID AuthenticationId,
        PLARGE_INTEGER ExpirationTime,
        PTOKEN_USER User,
        PTOKEN_GROUPS Groups,
        PTOKEN_PRIVILEGES Privileges,
        PTOKEN_SECURITY_ATTRIBUTES_INFORMATION UserAttributes,
        PTOKEN_SECURITY_ATTRIBUTES_INFORMATION DeviceAttributes,
        PTOKEN_GROUPS DeviceGroups,
        PTOKEN_MANDATORY_POLICY MandatoryPolicy,
        PTOKEN_OWNER Owner,
        PTOKEN_PRIMARY_GROUP PrimaryGroup,
        PTOKEN_DEFAULT_DACL DefaultDacl,
        PTOKEN_SOURCE Source)
{
  char **v17; // rbx
  char PreviousMode; // si
  __int64 v19; // rcx
  int v20; // edi
  NTSTATUS result; // eax
  NTSTATUS v22; // edi
  __int64 v23; // r8
  __int64 v24; // r9
  ULONG GroupCount; // ebx
  int v26; // [rsp+20h] [rbp-1F8h]
  int v27; // [rsp+28h] [rbp-1F0h]
  int v28; // [rsp+28h] [rbp-1F0h]
  int v29; // [rsp+30h] [rbp-1E8h]
  int v30; // [rsp+30h] [rbp-1E8h]
  char v31; // [rsp+C0h] [rbp-158h] BYREF
  char v32; // [rsp+C1h] [rbp-157h]
  char v33; // [rsp+C2h] [rbp-156h]
  NTSTATUS v34; // [rsp+C4h] [rbp-154h]
  __int64 v35; // [rsp+C8h] [rbp-150h] BYREF
  unsigned int Policy; // [rsp+D0h] [rbp-148h] BYREF
  int v37; // [rsp+D4h] [rbp-144h]
  int PrivilegeCount; // [rsp+D8h] [rbp-140h]
  ULONG Count; // [rsp+DCh] [rbp-13Ch]
  int v40; // [rsp+E0h] [rbp-138h]
  __int64 v41; // [rsp+E8h] [rbp-130h] BYREF
  __int64 v42; // [rsp+F0h] [rbp-128h] BYREF
  __int64 v43; // [rsp+F8h] [rbp-120h] BYREF
  PVOID P; // [rsp+100h] [rbp-118h] BYREF
  PVOID v45; // [rsp+108h] [rbp-110h] BYREF
  __int64 v46; // [rsp+110h] [rbp-108h] BYREF
  __int64 v47; // [rsp+118h] [rbp-100h] BYREF
  __int64 v48; // [rsp+120h] [rbp-F8h] BYREF
  PSID v49; // [rsp+128h] [rbp-F0h] BYREF
  __int64 v50; // [rsp+130h] [rbp-E8h] BYREF
  __int64 v51; // [rsp+138h] [rbp-E0h] BYREF
  ACCESS_MASK v52; // [rsp+140h] [rbp-D8h]
  __int64 *v53; // [rsp+148h] [rbp-D0h]
  PLARGE_INTEGER v54; // [rsp+150h] [rbp-C8h]
  PTOKEN_GROUPS v55; // [rsp+158h] [rbp-C0h]
  PTOKEN_PRIVILEGES v56; // [rsp+160h] [rbp-B8h]
  char **v57; // [rsp+168h] [rbp-B0h]
  PTOKEN_SOURCE v58; // [rsp+170h] [rbp-A8h]
  __int64 QuadPart; // [rsp+178h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+180h] [rbp-98h] BYREF
  int v61[2]; // [rsp+188h] [rbp-90h]
  int v62[2]; // [rsp+190h] [rbp-88h] BYREF
  PHANDLE v63; // [rsp+198h] [rbp-80h]
  __int64 v64; // [rsp+1A0h] [rbp-78h] BYREF
  int v65; // [rsp+1A8h] [rbp-70h]
  void *Src; // [rsp+1B0h] [rbp-68h]
  PTOKEN_OWNER v67; // [rsp+1B8h] [rbp-60h]
  PTOKEN_MANDATORY_POLICY v68; // [rsp+1C0h] [rbp-58h]
  __int64 v69[2]; // [rsp+1C8h] [rbp-50h] BYREF

  v40 = Type;
  *(_QWORD *)v61 = ObjectAttributes;
  v52 = DesiredAccess;
  v63 = TokenHandle;
  v68 = MandatoryPolicy;
  v53 = (__int64 *)AuthenticationId;
  v57 = (char **)PrimaryGroup;
  v17 = (char **)Owner;
  v67 = Owner;
  v58 = Source;
  v56 = Privileges;
  v55 = Groups;
  v54 = ExpirationTime;
  Src = User;
  v51 = 0LL;
  *(_QWORD *)v62 = 0LL;
  v31 = 0;
  v64 = 0LL;
  v65 = 0;
  v60 = 0LL;
  QuadPart = 0LL;
  v46 = 0LL;
  v50 = 0LL;
  Count = 0;
  v47 = 0LL;
  v35 = 0x100000000LL;
  PrivilegeCount = 0;
  v48 = 0LL;
  v49 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  *(_OWORD *)v69 = 0LL;
  Policy = 0;
  v32 = 0;
  P = 0LL;
  v45 = 0LL;
  v37 = 0;
  v43 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v33 = PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeCreateTokenPrivilege, PreviousMode) )
  {
    return STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( PreviousMode )
  {
    v19 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v63 < 0x7FFFFFFF0000LL )
    {
      v19 = (__int64)v63;
    }
    *(_QWORD *)v19 = *(_QWORD *)v19;
    if ( ((unsigned __int8)v54 & 3) != 0
      || ((unsigned __int8)v55 & 3) != 0
      || ((unsigned __int8)v56 & 3) != 0
      || ((unsigned __int8)v58 & 3) != 0
      || Owner && ((unsigned __int8)Owner & 3) != 0
      || ((unsigned __int8)v57 & 3) != 0
      || DefaultDacl && ((unsigned __int8)DefaultDacl & 3) != 0
      || ((unsigned __int8)v53 & 3) != 0
      || MandatoryPolicy && ((unsigned __int8)MandatoryPolicy & 3) != 0
      || DeviceGroups && ((unsigned __int8)DeviceGroups & 3) != 0
      || DeviceAttributes && ((unsigned __int8)DeviceAttributes & 3) != 0
      || UserAttributes && ((unsigned __int8)UserAttributes & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  v20 = v40;
  if ( (unsigned int)(v40 - 1) > 1 )
  {
    return STATUS_BAD_TOKEN_TYPE;
  }
  result = SeCaptureSecurityQos(*(POBJECT_ATTRIBUTES *)v61, PreviousMode, &v31, (__int64)&v64);
  if ( result >= 0 )
  {
    if ( v31 || v20 != 2 )
    {
      v34 = 0;
      v60 = *v53;
      QuadPart = v54->QuadPart;
      v22 = SeCaptureSidAndAttributesArray(
              (char *)Src,
              1u,
              PreviousMode,
              0LL,
              0,
              v27,
              v29,
              (PVOID *)&v46,
              (unsigned int *)&v50);
      v34 = v22;
      if ( v22 >= 0 )
      {
        GroupCount = v55->GroupCount;
        Count = GroupCount;
        v22 = SeCaptureSidAndAttributesArray(
                (char *)v55->Groups,
                GroupCount,
                PreviousMode,
                0LL,
                0,
                v28,
                v30,
                (PVOID *)&v47,
                (unsigned int *)&v35);
        v34 = v22;
        LODWORD(v35) = (v35 - 16 * GroupCount + 3) & 0xFFFFFFFC;
        v17 = (char **)v67;
      }
      if ( v22 >= 0 )
      {
        PrivilegeCount = v56->PrivilegeCount;
        v22 = SeCaptureLuidAndAttributesArray(
                (char *)v56->Privileges,
                PrivilegeCount,
                PreviousMode,
                v24,
                v26,
                v28,
                v30,
                &v48,
                (_DWORD *)&v50 + 1);
        v34 = v22;
      }
      if ( v17 && v22 >= 0 )
      {
        v22 = SeCaptureSid(*v17, PreviousMode, v23, v24, v26, 1, &v49);
        v34 = v22;
      }
      if ( v22 >= 0 )
      {
        v22 = SeCaptureSid(*v57, PreviousMode, v23, v24, v26, 1, (PSID *)&v41);
        v34 = v22;
      }
      if ( DefaultDacl && v22 >= 0 && DefaultDacl->DefaultDacl )
      {
        v22 = SeCaptureAcl(
                (char *)DefaultDacl->DefaultDacl,
                PreviousMode,
                v23,
                v24,
                512,
                v28,
                (ACL **)&v42,
                (unsigned int *)&v51);
        v34 = v22;
      }
      *(struct _TOKEN_SOURCE *)v69 = *v58;
      if ( DeviceGroups && v22 >= 0 )
      {
        v37 = DeviceGroups->GroupCount;
        v22 = SeCaptureSidAndAttributesArray(
                (char *)DeviceGroups->Groups,
                v37,
                PreviousMode,
                0LL,
                0,
                v28,
                v30,
                (PVOID *)&v43,
                (unsigned int *)&v51 + 1);
        v34 = v22;
      }
      if ( UserAttributes && v22 >= 0 )
      {
        v22 = SepCaptureTokenSecurityAttributesInformation(
                (unsigned __int64)UserAttributes,
                (_DWORD *)&v35 + 1,
                1,
                PreviousMode,
                0,
                (unsigned __int64 **)&P);
        v34 = v22;
      }
      if ( DeviceAttributes && v22 >= 0 )
      {
        v22 = SepCaptureTokenSecurityAttributesInformation(
                (unsigned __int64)DeviceAttributes,
                (_DWORD *)&v35 + 1,
                1,
                PreviousMode,
                0,
                (unsigned __int64 **)&v45);
        v34 = v22;
      }
      if ( v68 && v22 >= 0 )
      {
        Policy = v68->Policy;
        v32 = 1;
      }
      if ( v22 >= 0 )
      {
        v22 = SepCreateTokenEx(
                (HANDLE *)v62,
                PreviousMode,
                v52,
                *(_QWORD **)v61,
                v40,
                SHIDWORD(v64),
                (__int64)&v60,
                &QuadPart,
                (_SID_AND_ATTRIBUTES *)v46,
                Count,
                (_SID_AND_ATTRIBUTES *)v47,
                v35,
                PrivilegeCount,
                (_ERESOURCE *)v48,
                v49,
                (void *)v41,
                (void *)v42,
                v69,
                (__int64)P,
                (__int64)v45,
                v37,
                (char *)v43,
                (_DWORD *)((unsigned __int64)&Policy & -(__int64)(v32 != 0)),
                0);
      }
      if ( v46 )
      {
        SeReleaseLuidAndAttributesArray((void *)v46, PreviousMode);
      }
      if ( v47 )
      {
        SeReleaseLuidAndAttributesArray((void *)v47, PreviousMode);
      }
      if ( v48 )
      {
        SeReleaseLuidAndAttributesArray((void *)v48, PreviousMode);
      }
      if ( v49 )
      {
        SeReleaseSid(v49, PreviousMode, 1);
      }
      if ( v41 )
      {
        SeReleaseSid((void *)v41, PreviousMode, 1);
      }
      if ( v42 )
      {
        SeReleaseAcl((void *)v42, PreviousMode);
      }
      if ( v43 )
      {
        SeReleaseLuidAndAttributesArray((void *)v43, PreviousMode);
      }
      if ( P )
      {
        SepFreeCapturedTokenSecurityAttributesInformation(P);
      }
      if ( v45 )
      {
        SepFreeCapturedTokenSecurityAttributesInformation(v45);
      }
      if ( v22 >= 0 )
      {
        *v63 = *(HANDLE *)v62;
      }
      return v22;
    }
    else
    {
      return STATUS_BAD_IMPERSONATION_LEVEL;
    }
  }
  return result;
}
