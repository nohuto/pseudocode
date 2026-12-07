/*
 * XREFs of ?OnPropertyValueChanged@DynamicAudioEndpointManager@@QEAAXPEBGU_tagpropertykey@@@Z
 * Callers:
 *     ?ProcessPropertyChange@CPolicyConfig@@SAXPEBGU_tagpropertykey@@@Z
 * Callees:
 *     ?RefreshPublishedDefaults@DynamicAudioEndpointManager@@AEAAJQEAY05_NK@Z
 *     __security_check_cookie
 */

void __fastcall DynamicAudioEndpointManager::OnPropertyValueChanged(
        DynamicAudioEndpointManager *this,
        const unsigned __int16 *a2,
        struct _tagpropertykey *a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 *v5; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]

  v3 = PKEY_AudioEndpoint_AvoidSelection - *(_QWORD *)&a3->fmtid.Data1;
  if ( PKEY_AudioEndpoint_AvoidSelection == *(_QWORD *)&a3->fmtid.Data1 )
  {
    v3 = 0xEDD0A9ABD90AC8BAuLL - *(_QWORD *)a3->fmtid.Data4;
  }
  if ( !v3 && a3->pid == 1 )
  {
    v4 = 2LL;
    v6 = 0LL;
    v7 = 0;
    v5 = &v6;
    do
    {
      *(_WORD *)v5 = 257;
      *((_BYTE *)v5 + 2) = 1;
      v5 = (__int64 *)((char *)v5 + 6);
      --v4;
    }
    while ( v4 );
    DynamicAudioEndpointManager::RefreshPublishedDefaults(
      (RTL_SRWLOCK *)g_DynamicAudioEndpointManager,
      (bool (*const)[6])&v6,
      0);
  }
}
