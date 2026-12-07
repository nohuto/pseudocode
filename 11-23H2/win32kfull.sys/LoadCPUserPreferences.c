/*
 * XREFs of ?LoadCPUserPreferences@@YAHPEAU_UNICODE_STRING@@K@Z
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     memmove
 */

__int64 __fastcall LoadCPUserPreferences(struct _UNICODE_STRING *a1, int a2)
{
  unsigned int ProfileValue; // eax
  char *v5; // rbx
  __int64 v6; // rdi
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+28h] [rbp-30h]
  __int64 v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-28h]
  int Src; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v10) = a2;
  LODWORD(v8) = 8;
  ProfileValue = FastGetProfileValue(
                   (__int64)a1,
                   *((unsigned int *)&gpviCPUserPreferences + 1),
                   *((_QWORD *)&gpviCPUserPreferences + 1),
                   0LL,
                   (__int64)&Src,
                   v8,
                   v10);
  if ( ProfileValue )
  {
    if ( ProfileValue > 8 )
    {
      ProfileValue = 8;
    }
    memmove(gpdwCPUserPreferencesMask, &Src, ProfileValue);
  }
  v5 = (char *)&gpviCPUserPreferences + 16;
  v6 = 27LL;
  do
  {
    LODWORD(v11) = a2;
    LODWORD(v9) = 4;
    if ( (unsigned int)FastGetProfileValue(
                         (__int64)a1,
                         *((unsigned int *)v5 + 1),
                         *((_QWORD *)v5 + 1),
                         0LL,
                         (__int64)&Src,
                         v9,
                         v11) )
    {
      *(_DWORD *)v5 = Src;
    }
    v5 += 16;
    --v6;
  }
  while ( v6 );
  *(_DWORD *)(gpsi + 7004LL) ^= ((unsigned __int8)gpdwCPUserPreferencesMask ^ (unsigned __int8)*(_DWORD *)(gpsi + 7004LL)) & 4;
  *(_DWORD *)(gpsi + 7004LL) ^= ((unsigned int)gpdwCPUserPreferencesMask ^ *(_DWORD *)(gpsi + 7004LL)) & 8;
  *(_DWORD *)(gpsi + 7004LL) ^= ((unsigned __int8)gpdwCPUserPreferencesMask ^ (unsigned __int8)*(_DWORD *)(gpsi + 7004LL)) & 0x20;
  if ( (gdwPUDFlags & 0x20000) != 0 )
  {
    _InterlockedOr(gpsi, 0x80u);
  }
  else
  {
    _InterlockedAnd(gpsi, 0xFFFFFF7F);
  }
  *(_DWORD *)(gpsi + 7008LL) = *(_DWORD *)UPDWORDPointer(8198LL);
  *(_DWORD *)(gpsi + 2228LL) = *(_DWORD *)UPDWORDPointer(8206LL);
  *(_DWORD *)(gpsi + 2232LL) = *(_DWORD *)UPDWORDPointer(8208LL);
  *(_DWORD *)(gpsi + 7004LL) = (unsigned int)gpdwCPUserPreferencesMask ^ ((unsigned int)gpdwCPUserPreferencesMask ^ *(_DWORD *)(gpsi + 7004LL)) & 0x7FFFFFFF;
  EnforceColorDependentSettings((__int64)gpdwCPUserPreferencesMask, (unsigned int)gpdwCPUserPreferencesMask);
  *(_DWORD *)UPDWORDPointer(8193LL) = 0x7FFFFFFF;
  return 1LL;
}
