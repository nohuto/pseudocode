/*
 * XREFs of RtlGetFeatureToggleConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     __ft_marker_array_find
 *     __ft_marker_array_set_flags
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlpFtQueryConfiguration
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     sprintf_s
 */

__int64 __fastcall RtlGetFeatureToggleConfiguration(unsigned int a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rsi
  BOOL v5; // ebp
  __int64 v6; // rbx
  int v7; // r14d
  __int64 Configuration; // rax
  __int64 v10; // rdi
  __int64 v11; // [rsp+20h] [rbp-88h] BYREF
  char Buffer[64]; // [rsp+30h] [rbp-78h] BYREF

  v3 = HIDWORD(a2);
  v5 = (HIDWORD(a2) & 0xE000000) != 0x8000000 && (HIDWORD(a2) & 0x700000) != 0x400000;
  v6 = 0LL;
  v7 = 0;
  v11 = 0LL;
  if ( v5 )
  {
    RtlAcquireSRWLockShared(&stru_180185F70);
    v7 = _ft_marker_array_find(_ft_g_api_info, a1, &v11);
    RtlReleaseSRWLockShared(&stru_180185F70);
    v6 = v11;
    if ( v7 )
    {
      if ( (v11 & 0x100) == 0 )
      {
        return v11;
      }
    }
  }
  Configuration = RtlpFtQueryConfiguration(a1, a2);
  v10 = Configuration;
  v11 = Configuration;
  if ( v7 )
  {
    v11 = v6 ^ ((unsigned __int16)v6 ^ Configuration & 0xFF00) & 0x100;
    v10 = v11;
  }
  if ( v5 || (Configuration & 0xF) != 0 )
  {
    RtlAcquireSRWLockExclusive(&stru_180185F70);
    _ft_marker_array_set_flags(_ft_g_api_info, a1, v10);
    if ( !v7 && (v3 & 0xE000000) == 0x6000000 )
    {
      memset_thunk_772440563353939046(Buffer, 0, 0x40uLL);
      sprintf_s(Buffer, 0x40uLL, "Local\\FT:lock:%d", a1);
    }
    RtlReleaseSRWLockExclusive(&stru_180185F70);
  }
  return v10;
}
