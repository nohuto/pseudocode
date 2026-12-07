/*
 * XREFs of ?Initialize@CAudioEndpointId@@QEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEAUIAudioProcess@@PEBGPEBU_GUID@@H@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 */

__int64 __fastcall CAudioEndpointId::Initialize(const void **this, char *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rcx

  v3 = 0;
  if ( a2 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)&a2[2 * v4] );
    v3 = v4;
  }
  ATL::CSimpleStringT<unsigned short,0>::SetString(this, a2, v3);
  return 0LL;
}
