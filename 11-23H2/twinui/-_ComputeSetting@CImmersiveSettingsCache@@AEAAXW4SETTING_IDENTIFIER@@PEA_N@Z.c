/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180045764
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18004550C (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x18035BBB0 (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x180045628 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x180045A68 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveSettingsCache::_ComputeSetting(RTL_SRWLOCK *a1, int a2, bool *a3)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ebp
  char *v10; // rcx
  __int64 v11; // rbx
  int v12; // eax
  __int64 (*v13)(void); // rax
  const WCHAR *v14; // r15
  const WCHAR *v15; // r12
  int v16; // edi
  LSTATUS ValueW; // eax
  bool v18; // sf
  LSTATUS v19; // eax
  signed int v20; // ecx
  RTL_SRWLOCK *v21; // r8
  __int64 v22; // rcx
  int *v23; // r8
  DWORD pcbData; // [rsp+80h] [rbp+8h] BYREF
  int pvData; // [rsp+88h] [rbp+10h] BYREF
  DWORD v26; // [rsp+90h] [rbp+18h] BYREF
  RTL_SRWLOCK *v27; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1 + 26;
  *a3 = 0;
  AcquireSRWLockExclusive(a1 + 26);
  v8 = (unsigned int)(a2 - 20);
  v27 = v3;
  if ( (unsigned int)v8 > 0x13 )
  {
    if ( a2 > 10 )
    {
      v7 = (unsigned int)(a2 - 11);
      if ( a2 == 11 )
      {
        v21 = a1 + 28;
      }
      else
      {
        v7 = (unsigned int)(a2 - 12);
        if ( a2 == 12 )
        {
          v21 = (RTL_SRWLOCK *)((char *)a1 + 225);
        }
        else
        {
          v7 = (unsigned int)(a2 - 13);
          if ( a2 != 13 )
          {
            v22 = (unsigned int)(a2 - 14);
            if ( a2 == 14 )
            {
              v23 = (int *)&a1[29];
            }
            else
            {
              v22 = (unsigned int)(a2 - 15);
              if ( a2 == 15 )
              {
                v23 = (int *)&a1[29].Ptr + 1;
              }
              else
              {
                v22 = (unsigned int)(a2 - 16);
                if ( a2 == 16 )
                {
                  v23 = (int *)&a1[30];
                }
                else
                {
                  v22 = (unsigned int)(a2 - 17);
                  if ( a2 == 17 )
                  {
                    v23 = (int *)&a1[30].Ptr + 1;
                  }
                  else
                  {
                    v22 = (unsigned int)(a2 - 18);
                    if ( a2 == 18 )
                    {
                      v23 = (int *)&a1[31];
                    }
                    else
                    {
                      if ( a2 != 19 )
                        goto LABEL_15;
                      v23 = (int *)&a1[41].Ptr + 1;
                    }
                  }
                }
              }
            }
            CImmersiveSettingsCache::_LoadSetting(v22, a2, v23, a3);
            goto LABEL_15;
          }
          v21 = (RTL_SRWLOCK *)((char *)a1 + 218);
        }
      }
    }
    else if ( a2 == 10 )
    {
      v21 = (RTL_SRWLOCK *)((char *)a1 + 228);
    }
    else
    {
      v7 = (unsigned int)a2;
      if ( a2 )
      {
        v7 = (unsigned int)(a2 - 1);
        if ( a2 == 1 )
        {
          v21 = (RTL_SRWLOCK *)((char *)a1 + 223);
        }
        else
        {
          v7 = (unsigned int)(a2 - 3);
          if ( a2 == 3 )
          {
            v21 = (RTL_SRWLOCK *)((char *)a1 + 219);
          }
          else
          {
            v7 = (unsigned int)(a2 - 4);
            if ( a2 == 4 )
            {
              v21 = (RTL_SRWLOCK *)((char *)a1 + 217);
            }
            else
            {
              v7 = (unsigned int)(a2 - 5);
              if ( a2 == 5 )
              {
                v21 = (RTL_SRWLOCK *)((char *)a1 + 220);
              }
              else
              {
                v7 = (unsigned int)(a2 - 6);
                if ( a2 == 6 )
                {
                  v21 = (RTL_SRWLOCK *)((char *)a1 + 226);
                }
                else
                {
                  v7 = (unsigned int)(a2 - 7);
                  if ( a2 == 7 )
                  {
                    v21 = (RTL_SRWLOCK *)((char *)a1 + 227);
                  }
                  else
                  {
                    v7 = (unsigned int)(a2 - 8);
                    if ( a2 == 8 )
                    {
                      v21 = (RTL_SRWLOCK *)((char *)a1 + 221);
                    }
                    else
                    {
                      if ( a2 != 9 )
                        goto LABEL_15;
                      v21 = (RTL_SRWLOCK *)((char *)a1 + 222);
                    }
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        v21 = a1 + 27;
      }
    }
    CImmersiveSettingsCache::_LoadSetting(v7, (unsigned int)a2, v21, a3);
    goto LABEL_15;
  }
  v9 = *((_DWORD *)&a1[31].Ptr + v8 + 1);
  v10 = (char *)&unk_180441C90;
  v11 = (unsigned int)v8;
  v12 = v9;
  while ( *(_DWORD *)v10 != a2 )
  {
    v10 += 40;
    if ( v10 == (char *)&unk_1804420A0 )
      goto LABEL_14;
  }
  v13 = (__int64 (*)(void))*((_QWORD *)v10 + 4);
  if ( v13 )
  {
    v12 = v13();
  }
  else
  {
    pvData = 0;
    v14 = (const WCHAR *)*((_QWORD *)v10 + 2);
    v15 = (const WCHAR *)*((_QWORD *)v10 + 1);
    v16 = *((_DWORD *)v10 + 6);
    pcbData = 4;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, v15, v14, 0x10u, 0LL, &pvData, &pcbData);
    v18 = ValueW < 0;
    if ( ValueW > 0 )
      v18 = 1;
    if ( v18 )
    {
      v26 = 4;
      v19 = RegGetValueW(HKEY_LOCAL_MACHINE, v15, v14, 0x10u, 0LL, &pvData, &v26);
      v20 = v19;
      if ( v19 > 0 )
        v20 = (unsigned __int16)v19 | 0x80070000;
      v12 = pvData;
      if ( v20 < 0 )
        v12 = v16;
    }
    else
    {
      v12 = pvData;
    }
  }
LABEL_14:
  *((_DWORD *)&a1[31].Ptr + v11 + 1) = v12;
  *a3 = v9 != v12;
LABEL_15:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v27);
}
