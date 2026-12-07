/*
 * XREFs of ?SetWakeableInputTypesToRegistry@CInputGlobals@@QEAA_NKK@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 *     RIMLockExclusive
 */

bool __fastcall CInputGlobals::SetWakeableInputTypesToRegistry(CInputGlobals *this, int a2, int a3)
{
  PULONG_PTR v3; // rdi
  NTSTATUS v6; // ebx
  void *PointerDeviceConfigurationKey; // r14
  unsigned int v8; // ebp
  char *v9; // rsi
  const WCHAR *v10; // rdx
  int v11; // ecx
  int v12; // edx
  int v13; // edx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  CInputGlobals *Data; // [rsp+70h] [rbp+8h] BYREF

  Data = this;
  v3 = gpInputGlobals;
  RIMLockExclusive(gpInputGlobals);
  v6 = 0;
  PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(8u, 0x20006u);
  if ( PointerDeviceConfigurationKey )
  {
    v8 = 0;
    v9 = (char *)&unk_1C027F870;
    do
    {
      if ( (*(_DWORD *)v9 & a2) != 0 )
      {
        v10 = (const WCHAR *)*((_QWORD *)v9 + 1);
        LODWORD(Data) = (*(_DWORD *)v9 & a3) != 0;
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, v10);
        v6 = ZwSetValueKey(PointerDeviceConfigurationKey, &DestinationString, 0, 4u, &Data, 4u);
        if ( v6 < 0 )
        {
          break;
        }
        v11 = *(_DWORD *)v9;
        v12 = *((_DWORD *)v3 + 25);
        if ( (_DWORD)Data )
        {
          v13 = v11 | v12;
        }
        else
        {
          v13 = ~v11 & v12;
        }
        *((_DWORD *)v3 + 25) = v13;
      }
      ++v8;
      v9 += 16;
    }
    while ( v8 < 5 );
    ZwClose(PointerDeviceConfigurationKey);
  }
  else
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  return v6 >= 0;
}
