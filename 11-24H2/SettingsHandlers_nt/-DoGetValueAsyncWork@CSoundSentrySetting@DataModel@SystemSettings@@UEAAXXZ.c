/*
 * XREFs of ?DoGetValueAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180096050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CSoundSentrySetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CSoundSentrySetting *this)
{
  int v1; // ebx
  BOOL v3; // eax
  int v4; // edx
  unsigned int i; // ecx
  _OWORD pvParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v1 = -1;
  memset(pvParam, 0, sizeof(pvParam));
  v8 = 0LL;
  LODWORD(pvParam[0]) = 56;
  v7 = 0LL;
  v3 = SystemParametersInfoW(0x40u, 0x38u, pvParam, 0);
  v4 = 0;
  if ( v3 && (BYTE4(pvParam[0]) & 1) != 0 )
  {
    for ( i = 0; i < 4; ++i )
    {
      if ( *((_DWORD *)&unk_180310308 + 4 * i) == (_DWORD)v7 )
      {
        v1 = i;
        break;
      }
    }
  }
  if ( v1 != -1 )
    v4 = v1;
  *((_DWORD *)this + 54) = v4;
}
