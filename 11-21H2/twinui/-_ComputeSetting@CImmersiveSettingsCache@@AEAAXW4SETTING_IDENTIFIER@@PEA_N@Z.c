/*
 * XREFs of ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18003C3B0
 * Callers:
 *     ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18003C214 (--0CImmersiveSettingsCache@@QEAA@XZ.c)
 *     ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x180361100 (-_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z.c)
 * Callees:
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x18003C32C (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x18003C6F0 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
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
  __int64 v21; // rdx
  int v22; // edi
  int v23; // edi
  int v24; // edi
  int v25; // edi
  int v26; // edi
  int v27; // edi
  int v28; // edi
  RTL_SRWLOCK *v29; // r8
  int v30; // edi
  int v31; // edi
  int v32; // edi
  int v33; // edi
  int v34; // edi
  int v35; // edi
  int v36; // edi
  int *v37; // r8
  int v38; // edx
  DWORD pcbData; // [rsp+80h] [rbp+8h] BYREF
  int pvData; // [rsp+88h] [rbp+10h] BYREF
  DWORD v41; // [rsp+90h] [rbp+18h] BYREF
  RTL_SRWLOCK *v42; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1 + 26;
  *a3 = 0;
  AcquireSRWLockExclusive(a1 + 26);
  v8 = (unsigned int)(a2 - 19);
  v42 = v3;
  if ( (unsigned int)v8 <= 0x13 )
  {
    v9 = *((_DWORD *)&a1[31].Ptr + v8);
    v10 = (char *)&unk_18043FC00;
    v11 = (unsigned int)v8;
    v12 = v9;
    while ( *(_DWORD *)v10 != a2 )
    {
      v10 += 40;
      if ( v10 == (char *)&unk_180440010 )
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
        v41 = 4;
        v19 = RegGetValueW(HKEY_LOCAL_MACHINE, v15, v14, 0x10u, 0LL, &pvData, &v41);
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
    *((_DWORD *)&a1[31].Ptr + v11) = v12;
    *a3 = v9 != v12;
    goto LABEL_15;
  }
  v21 = 10LL;
  if ( a2 <= 10 )
  {
    if ( a2 == 10 )
    {
      v29 = (RTL_SRWLOCK *)((char *)a1 + 227);
    }
    else if ( a2 )
    {
      v22 = a2 - 1;
      if ( v22 )
      {
        v23 = v22 - 2;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            v25 = v24 - 1;
            if ( v25 )
            {
              v26 = v25 - 1;
              if ( v26 )
              {
                v27 = v26 - 1;
                if ( v27 )
                {
                  v28 = v27 - 1;
                  if ( v28 )
                  {
                    if ( v28 != 1 )
                      goto LABEL_15;
                    v29 = (RTL_SRWLOCK *)((char *)a1 + 222);
                    v21 = 9LL;
                  }
                  else
                  {
                    v29 = (RTL_SRWLOCK *)((char *)a1 + 221);
                    v21 = 8LL;
                  }
                }
                else
                {
                  v29 = (RTL_SRWLOCK *)((char *)a1 + 226);
                  v21 = 7LL;
                }
              }
              else
              {
                v29 = (RTL_SRWLOCK *)((char *)a1 + 225);
                v21 = 6LL;
              }
            }
            else
            {
              v29 = (RTL_SRWLOCK *)((char *)a1 + 220);
              v21 = 5LL;
            }
          }
          else
          {
            v29 = (RTL_SRWLOCK *)((char *)a1 + 217);
            v21 = 4LL;
          }
        }
        else
        {
          v29 = (RTL_SRWLOCK *)((char *)a1 + 219);
          v21 = 3LL;
        }
      }
      else
      {
        v29 = (RTL_SRWLOCK *)((char *)a1 + 223);
        v21 = 1LL;
      }
    }
    else
    {
      v29 = a1 + 27;
      v21 = 0LL;
    }
LABEL_38:
    CImmersiveSettingsCache::_LoadSetting(v7, v21, v29, a3);
    goto LABEL_15;
  }
  v21 = 11LL;
  v30 = a2 - 11;
  if ( !v30 )
  {
    v29 = a1 + 28;
    goto LABEL_38;
  }
  v31 = v30 - 1;
  if ( !v31 )
  {
    v29 = (RTL_SRWLOCK *)((char *)a1 + 218);
    v21 = 12LL;
    goto LABEL_38;
  }
  v32 = v31 - 1;
  if ( v32 )
  {
    v33 = v32 - 1;
    if ( v33 )
    {
      v34 = v33 - 1;
      if ( v34 )
      {
        v35 = v34 - 1;
        if ( v35 )
        {
          v36 = v35 - 1;
          if ( v36 )
          {
            if ( v36 != 1 )
              goto LABEL_15;
            v37 = (int *)&a1[41];
            v38 = 18;
          }
          else
          {
            v37 = (int *)&a1[30].Ptr + 1;
            v38 = 17;
          }
        }
        else
        {
          v37 = (int *)&a1[30];
          v38 = 16;
        }
      }
      else
      {
        v37 = (int *)&a1[29].Ptr + 1;
        v38 = 15;
      }
    }
    else
    {
      v37 = (int *)&a1[29];
      v38 = 14;
    }
  }
  else
  {
    v37 = (int *)&a1[28].Ptr + 1;
    v38 = 13;
  }
  CImmersiveSettingsCache::_LoadSetting(v7, v38, v37, a3);
LABEL_15:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v42);
}
