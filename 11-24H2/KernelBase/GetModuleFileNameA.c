/*
 * XREFs of GetModuleFileNameA @ 0x1800DCFF0
 * Callers:
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1801301D0 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 *     ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z @ 0x1801327D4 (-GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall GetModuleFileNameA(HMODULE hModule, LPSTR lpFilename, DWORD nSize)
{
  DWORD v3; // ebx
  __int16 v6; // di
  PVOID Heap; // rax
  int v8; // esi
  int DllFullName; // eax
  int v10; // r15d
  __int64 v11; // rdi
  NTSTATUS v12; // eax
  DWORD v14; // [rsp+20h] [rbp-58h]
  PVOID P[2]; // [rsp+28h] [rbp-50h] BYREF
  _UNICODE_STRING FullDllName; // [rsp+38h] [rbp-40h] BYREF
  __int128 v17; // [rsp+48h] [rbp-30h] BYREF

  v3 = nSize;
  v17 = 0LL;
  *(_OWORD *)P = 0LL;
  v6 = 0x7FFF;
  if ( nSize > 0x7FFF )
  {
    v3 = 0x7FFF;
  }
  else if ( !nSize )
  {
    BaseSetLastNTError(-1073741789);
    return 0;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(2 * v3));
  P[1] = Heap;
  if ( Heap )
  {
    WORD1(P[0]) = 2 * v3;
    v8 = v3;
    FullDllName = 0LL;
    if ( ((unsigned __int8)hModule & 3) != 0 )
    {
      BaseSetLastNTError(-1073741515);
      v14 = 0;
    }
    else
    {
      if ( v3 > 0x7FFF )
        v8 = 0x7FFF;
      else
        v6 = v3;
      FullDllName.Buffer = (PWCH)Heap;
      FullDllName.MaximumLength = 2 * v6 - 2;
      DllFullName = LdrGetDllFullName(hModule, &FullDllName);
      v10 = DllFullName;
      v11 = FullDllName.Length >> 1;
      FullDllName.Buffer[v11] = 0;
      if ( DllFullName < 0 )
      {
        BaseSetLastNTError(DllFullName);
        if ( v10 == -1073741789 )
          LODWORD(v11) = v8;
      }
      else
      {
        RtlSetLastWin32Error(0);
      }
      v14 = v11;
      if ( (_DWORD)v11 )
      {
        LOWORD(P[0]) = 2 * v11;
        *((_QWORD *)&v17 + 1) = lpFilename;
        WORD1(v17) = v3;
        v12 = ((__int64 (__fastcall *)(__int128 *, PVOID *, _QWORD))pfnUnicodeStringToEightBitString)(&v17, P, 0LL);
        if ( v12 < 0 )
        {
          if ( v12 == -2147483643 )
          {
            v14 = v3;
            lpFilename[v3 - 1] = 0;
            BaseSetLastNTError(-1073741789);
          }
          else
          {
            v14 = 0;
            BaseSetLastNTError(v12);
          }
        }
        else
        {
          v14 = (unsigned __int16)v17;
          lpFilename[(unsigned __int16)v17] = 0;
        }
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    return v14;
  }
  else
  {
    BaseSetLastNTError(-1073741801);
    return 0;
  }
}
