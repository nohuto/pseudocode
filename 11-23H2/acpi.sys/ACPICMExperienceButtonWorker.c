/*
 * XREFs of ACPICMExperienceButtonWorker
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ACPICMExperienceButtonWorker(__int64 a1, unsigned int a2)
{
  char *Pool2; // rax
  char *v5; // rbx
  int v6; // eax
  char v7; // si
  int v8; // edx
  unsigned int v9; // eax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x2CuLL, 'RpcA');
  v5 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1;
    *((_DWORD *)Pool2 + 6) = 16;
    *(GUID *)(Pool2 + 4) = GUID_APPLAUNCH_BUTTON;
    v6 = _strtoui64(*(const char **)(a1 + 616), 0LL, 10);
    v7 = 0;
    for ( *((_DWORD *)v5 + 10) = v6; a2; a2 >>= 1 )
    {
      v8 = (a2 & 1) << v7;
      if ( v8 )
      {
        *((_DWORD *)v5 + 9) = 0;
        v9 = *((_DWORD *)v5 + 9);
        if ( v8 == 2 )
        {
          v9 = 0x80000000;
        }
        *((_DWORD *)v5 + 9) = v9;
        *(_QWORD *)(v5 + 28) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *((_DWORD *)v5 + 5) = 0;
        ZwPowerInformation(SetPowerSettingValue, v5, 0x2Cu, 0LL, 0);
        *((_DWORD *)v5 + 5) = 1;
        ZwPowerInformation(SetPowerSettingValue, v5, 0x2Cu, 0LL, 0);
      }
      ++v7;
    }
    ExFreePoolWithTag(v5, 0);
  }
}
