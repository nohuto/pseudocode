/*
 * XREFs of ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 */

int __fastcall _EnumerateBrowserApps(struct CSimpleCaseInsensitiveOrdinalStringArray *a1)
{
  int result; // eax
  unsigned int v3; // r14d
  HKEY *v4; // r15
  HKEY v5; // r13
  DWORD v6; // r12d
  DWORD v7; // edx
  LSTATUS v8; // eax
  __int64 v9; // r8
  int v10; // ebx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  void *v16; // rsi
  _QWORD *v17; // rdx
  int phkResult; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cchValueName; // [rsp+5Ch] [rbp-ACh] BYREF
  DWORD Type; // [rsp+60h] [rbp-A8h] BYREF
  BYTE Data[2]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+278h] [rbp+170h] BYREF

  result = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
             (__int64)a1,
             2uLL);
  if ( result >= 0 )
  {
    v3 = 0;
    v4 = (HKEY *)&unk_18078C890;
    do
    {
      if ( v3 >= 2 )
      {
        break;
      }
      v5 = *v4;
      result = RegOpenKeyExW(*v4, L"Software\\RegisteredApplications", 0, 0x20019u, &hKey);
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
      }
      if ( result == -2147024894 || result == -2147024891 )
      {
        result = 0;
      }
      else if ( result >= 0 )
      {
        v6 = 0;
        while ( 1 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              cchValueName = 260;
              cbData = 518;
              v7 = v6++;
              v8 = RegEnumValueW(hKey, v7, ValueName, &cchValueName, 0LL, &Type, Data, &cbData);
              v10 = v8;
              if ( v8 > 0 )
              {
                v10 = (unsigned __int16)v8 | 0x80070000;
              }
              if ( v10 >= 0 )
              {
                break;
              }
              if ( v10 != -2147024662 )
              {
                goto LABEL_29;
              }
            }
            if ( Type == 1 )
            {
              v11 = cbData & 0xFFFFFFFE;
              if ( v11 >= 0x208 )
              {
                _report_rangecheckfailure();
              }
              *(_WORD *)&Data[v11] = 0;
              if ( _IsBrowserApp(v5, (const unsigned __int16 *)Data, v9) )
              {
                break;
              }
            }
          }
          v14 = -1LL;
          do
          {
            ++v14;
          }
          while ( ValueName[v14] );
          v10 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, ValueName, v14, phkResult, (char **)&pv);
          if ( v10 >= 0 )
          {
            v15 = *((_QWORD *)a1 + 1);
            v10 = 0;
            v16 = pv;
            if ( v15 != *((_QWORD *)a1 + 3)
              || (v10 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                          (__int64)a1,
                          v15 + 1),
                  v10 >= 0) )
            {
              v17 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*((_QWORD *)a1 + 1))++);
              if ( v17 )
              {
                *v17 = v16;
              }
            }
            if ( v10 < 0 )
            {
              break;
            }
          }
          if ( v10 < 0 )
          {
            goto LABEL_29;
          }
        }
        CoTaskMemFree(v16);
LABEL_29:
        RegCloseKey(hKey);
        result = 0;
        if ( v10 != -2147024637 )
        {
          result = v10;
        }
      }
      ++v3;
      ++v4;
    }
    while ( result >= 0 );
  }
  return result;
}
