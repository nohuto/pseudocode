/*
 * XREFs of ?DoGetValueAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ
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
  _DWORD *v5; // rcx
  unsigned int v6; // eax
  int pvParam; // [rsp+20h] [rbp-48h] BYREF
  char v8; // [rsp+24h] [rbp-44h]
  int v9; // [rsp+40h] [rbp-28h]

  v1 = -1;
  pvParam = 56;
  v3 = SystemParametersInfoW(0x40u, 0x38u, &pvParam, 0);
  v4 = 0;
  if ( v3 && (v8 & 1) != 0 )
  {
    v5 = &unk_1802AB528;
    v6 = 0;
    while ( *v5 != v9 )
    {
      ++v6;
      v5 += 4;
      if ( v6 >= 4 )
      {
        goto LABEL_8;
      }
    }
    v1 = v6;
  }
LABEL_8:
  if ( v1 != -1 )
  {
    v4 = v1;
  }
  *((_DWORD *)this + 54) = v4;
}
