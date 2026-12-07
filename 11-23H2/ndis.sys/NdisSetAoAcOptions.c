/*
 * XREFs of NdisSetAoAcOptions
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall NdisSetAoAcOptions(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v3; // si
  __int64 v4; // rbx
  unsigned int v6; // eax
  __int64 v7; // [rsp+28h] [rbp-20h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2;
  v4 = *(_QWORD *)(v2 + 4456);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x2Du,
      (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
      a1,
      a2);
  }
  if ( *(_QWORD *)(v2 + 4456) )
  {
    if ( (v3 & 1) != 0 )
    {
      *(_DWORD *)(v4 + 284) = *(_DWORD *)ndisNicQuietDerefExtendedTimeout;
      v6 = *(_DWORD *)ndisNicQuietDerefExtendedTimeout;
    }
    else
    {
      *(_DWORD *)(v4 + 284) = ndisNicQuietDerefDefaultTimeout;
      v6 = ndisNicQuietDerefDefaultTimeout;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v7) = v6;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x2Fu,
        (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
        v7);
    }
    return 0LL;
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0xEu,
        0x2Eu,
        (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids);
    }
    return 3221225659LL;
  }
}
