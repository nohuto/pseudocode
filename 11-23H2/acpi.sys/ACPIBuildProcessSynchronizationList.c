/*
 * XREFs of ACPIBuildProcessSynchronizationList
 * Callers:
 *     ACPIBuildDeviceDpc
 * Callees:
 *     ACPIBuildProcessGenericComplete
 *     WPP_RECORDER_SF_sqss
 */

__int64 ACPIBuildProcessSynchronizationList()
{
  PVOID *v0; // rbx
  char v1; // di
  PVOID *v2; // rsi
  _QWORD *v3; // rax
  const char *v4; // r10
  PVOID v5; // r8
  const char *v6; // rdx
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-38h]

  v0 = (PVOID *)AcpiBuildSynchronizationList;
  v1 = 1;
  while ( v0 != &AcpiBuildSynchronizationList )
  {
    v2 = v0;
    v0 = (PVOID *)*v0;
    if ( *(PVOID *)v2[10] == v2[10] )
    {
      v3 = v2[5];
      v4 = (const char *)&qword_1C00622D0;
      LOBYTE(v5) = 0;
      v6 = (const char *)&qword_1C00622D0;
      if ( v3 )
      {
        v7 = v3[1];
        v5 = v2[5];
        if ( (v7 & 0x200000000000LL) != 0 )
        {
          v4 = (const char *)v3[76];
          if ( (v7 & 0x400000000000LL) != 0 )
          {
            v6 = (const char *)v3[77];
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          6u,
          0x47u,
          v9,
          (const char *)v2 + 88,
          (char)v5,
          v4,
          v6);
      }
      ACPIBuildProcessGenericComplete(v2);
    }
    else
    {
      v1 = 0;
    }
  }
  return v1 == 0 ? 0x103 : 0;
}
