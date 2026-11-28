/*
 * XREFs of ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801D0C9E
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x1805546AC (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180065D44 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800EEFD8 (__report_rangecheckfailure.c)
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x1801D0F04 (-_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z.c)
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
  int v9; // ebx
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  void *v15; // rsi
  _QWORD *v16; // rdx
  PHKEY phkResult; // [rsp+28h] [rbp-E0h]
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
    v4 = (HKEY *)&unk_18078C7C0;
    do
    {
      if ( v3 >= 2 )
        break;
      v5 = *v4;
      result = RegOpenKeyExW(*v4, L"Software\\RegisteredApplications", 0, 0x20019u, &hKey);
      if ( result > 0 )
        result = (unsigned __int16)result | 0x80070000;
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
              v9 = v8;
              if ( v8 > 0 )
                v9 = (unsigned __int16)v8 | 0x80070000;
              if ( v9 >= 0 )
                break;
              if ( v9 != -2147024662 )
                goto LABEL_29;
            }
            if ( Type == 1 )
            {
              v10 = cbData & 0xFFFFFFFE;
              if ( v10 >= 0x208 )
                _report_rangecheckfailure();
              *(_WORD *)&Data[v10] = 0;
              if ( _IsBrowserApp(v5, (const unsigned __int16 *)Data) )
                break;
            }
          }
          v13 = -1LL;
          do
            ++v13;
          while ( ValueName[v13] );
          v9 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, ValueName, v13, (__int64)phkResult, (char **)&pv);
          if ( v9 >= 0 )
          {
            v14 = *((_QWORD *)a1 + 1);
            v9 = 0;
            v15 = pv;
            if ( v14 != *((_QWORD *)a1 + 3)
              || (v9 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                         (__int64)a1,
                         v14 + 1),
                  v9 >= 0) )
            {
              v16 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*((_QWORD *)a1 + 1))++);
              if ( v16 )
                *v16 = v15;
            }
            if ( v9 < 0 )
              break;
          }
          if ( v9 < 0 )
            goto LABEL_29;
        }
        CoTaskMemFree(v15);
LABEL_29:
        RegCloseKey(hKey);
        result = 0;
        if ( v9 != -2147024637 )
          result = v9;
      }
      ++v3;
      ++v4;
    }
    while ( result >= 0 );
  }
  return result;
}
