/*
 * XREFs of ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x1801DDB28
 * Callers:
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801DD9B4 (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CModifiedTimeSorter::Compare(__int64 a1, __int64 **a2, __int64 **a3)
{
  __int64 *v3; // rcx
  unsigned __int32 v4; // ebx
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  FILETIME FileTime2; // [rsp+20h] [rbp-29h] BYREF
  FILETIME FileTime1; // [rsp+28h] [rbp-21h] BYREF
  LPCWSTR v12[3]; // [rsp+30h] [rbp-19h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+48h] [rbp-1h] BYREF
  _BYTE FileInformation[20]; // [rsp+60h] [rbp+17h] BYREF
  FILETIME v15; // [rsp+74h] [rbp+2Bh]

  v3 = *a2;
  v4 = 0;
  lpFileName[0] = 0LL;
  v6 = *v3;
  lpFileName[1] = (LPCWSTR)-1LL;
  lpFileName[2] = (LPCWSTR)-1LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v6 + 40))(v3, 2147844096LL, lpFileName) >= 0 )
  {
    v7 = *a3;
    v12[0] = 0LL;
    v8 = *v7;
    v12[1] = (LPCWSTR)-1LL;
    v12[2] = (LPCWSTR)-1LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v8 + 40))(v7, 2147844096LL, v12) >= 0 )
    {
      if ( GetFileAttributesExW(lpFileName[0], GetFileExInfoStandard, FileInformation)
        && (FileTime2 = v15, GetFileAttributesExW(v12[0], GetFileExInfoStandard, FileInformation)) )
      {
        FileTime1 = v15;
        v4 = CompareFileTime(&FileTime1, &FileTime2);
      }
      else
      {
        GetLastError();
      }
    }
    if ( v12[0] )
      CoTaskMemFree((LPVOID)v12[0]);
  }
  if ( lpFileName[0] )
    CoTaskMemFree((LPVOID)lpFileName[0]);
  return v4;
}
