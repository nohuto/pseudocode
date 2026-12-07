/*
 * XREFs of ?CheckForSegmentedSignatureBlob@@YAJPEAXGPEAU_HIDP_VALUE_CAPS@@PEAG@Z
 * Callers:
 *     RIMApiSetValidateDeviceSignature
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CheckForSegmentedSignatureBlob(
        void *a1,
        unsigned __int16 a2,
        struct _HIDP_VALUE_CAPS *a3,
        unsigned __int16 *a4)
{
  int v5; // ebx
  int v6; // esi
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // r8d
  unsigned __int16 v12; // r10
  unsigned __int16 v13; // dx
  USHORT *p_ReportCount; // rax
  USHORT v15; // r9
  unsigned __int16 v17; // [rsp+58h] [rbp+10h] BYREF

  v17 = a2;
  v5 = 0;
  v6 = 0;
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 216) )
  {
    return (unsigned int)-1073741668;
  }
  v10 = SGDGetUserSessionState(v9);
  v11 = (*(__int64 (__fastcall **)(__int64, struct _HIDP_VALUE_CAPS *, unsigned __int16 *, void *))(v10 + 216))(
          2LL,
          a3,
          &v17,
          a1);
  if ( v11 < 0 )
  {
    return (unsigned int)-1073741668;
  }
  v12 = v17;
  v13 = 0;
  if ( !v17 )
  {
    return (unsigned int)-1073741668;
  }
  p_ReportCount = &a3->ReportCount;
  do
  {
    v15 = p_ReportCount[18];
    if ( v15 == 198 )
    {
      if ( *(_DWORD *)(p_ReportCount - 1) == 65544 && *(p_ReportCount - 10) >= 0xFF00u )
      {
        v5 = 1;
      }
    }
    else if ( v15 == 199 && *p_ReportCount == 32 && *(p_ReportCount - 1) == 8 && *(p_ReportCount - 10) >= 0xFF00u )
    {
      v6 = 1;
      *a4 = v13;
    }
    ++v13;
    p_ReportCount += 36;
  }
  while ( v13 < v12 );
  if ( !v6 || !v5 )
  {
    return (unsigned int)-1073741668;
  }
  return (unsigned int)v11;
}
