/*
 * XREFs of ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x1800A6738
 * Callers:
 *     _lambda_e52d146f58bd7f7358297cf859ffcdf8_::operator() @ 0x18013E56C (_lambda_e52d146f58bd7f7358297cf859ffcdf8_--operator().c)
 * Callees:
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5CC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800A6878 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CA0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSystemAppDataKey(StateSpace *this, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StructuredSystemAppDataPath; // edi
  unsigned int v8; // r10d
  unsigned __int64 v9; // rdx
  HKEY v10; // rcx
  int v12; // eax
  unsigned int v13; // r10d
  HKEY v14; // rcx
  unsigned int v15; // ebx
  const char *v16; // [rsp+28h] [rbp-20h]
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  struct StateSpace::BucketRootPath *v18; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v18 = 0LL;
  hKey = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &hKey, &v18);
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x35B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (int)"GetStructuredSystemAppDataPath",
      v16);
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)StructuredSystemAppDataPath;
  }
  else
  {
    v8 = *((_DWORD *)v18 + 2) + 1;
    if ( a3 && (v9 = *a4, v9 >= v8) )
    {
      v12 = RtlStringCchCopyW(a3, v9, *(const unsigned __int16 **)v18);
      if ( v12 < 0 )
      {
        v15 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0x367,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v12,
                (unsigned __int64)"RtlStringCchCopyW",
                v16);
        if ( hKey )
          RegCloseKey(hKey);
        return v15;
      }
      else
      {
        *a4 = v13;
        if ( a2 )
        {
          v14 = 0LL;
          *a2 = hKey;
        }
        else
        {
          v14 = hKey;
        }
        if ( v14 )
          RegCloseKey(v14);
        return 0LL;
      }
    }
    else
    {
      v10 = hKey;
      *a4 = v8;
      if ( v10 )
        RegCloseKey(v10);
      return 2147942522LL;
    }
  }
}
