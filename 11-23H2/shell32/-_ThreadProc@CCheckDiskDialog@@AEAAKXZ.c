/*
 * XREFs of ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x1802AD2D4
 * Callers:
 *     ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x1802AD650 (-s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x1802ABCA8 (-_ClearTLS@CCheckDiskDialog@@AEAAXXZ.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x1802ACA04 (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 *     ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ @ 0x1802ACFC8 (-_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::_ThreadProc(CCheckDiskDialog *this)
{
  HMODULE LibraryW; // rax
  HMODULE v3; // rsi
  FARPROC ProcAddress; // r14
  signed int Error; // ebx
  __int64 v6; // r8
  int v7; // ecx
  CCheckDiskDialog *v8; // rcx
  __int128 v10; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v11; // [rsp+50h] [rbp-B0h]
  __int64 v12; // [rsp+58h] [rbp-A8h]
  __int128 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  WCHAR szVolumeName[56]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR FileSystemNameBuffer[264]; // [rsp+F0h] [rbp-10h] BYREF

  *((_DWORD *)this + 15) = 1;
  if ( GetVolumeInformationW(*((LPCWSTR *)this + 4), 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x104u)
    && GetVolumeNameForVolumeMountPointW(*((LPCWSTR *)this + 4), szVolumeName, 0x32u)
    && (LibraryW = LoadLibraryW(L"FMIFS.DLL"), (v3 = LibraryW) != 0LL) )
  {
    ProcAddress = GetProcAddress(LibraryW, "ChkdskEx");
    if ( ProcAddress )
    {
      Error = CCheckDiskDialog::_SetThisInTLS(this);
      if ( Error >= 0 )
      {
        v7 = *((_DWORD *)this + 17);
        v10 = 0LL;
        DWORD1(v10) = v7;
        LOBYTE(v7) = *((_BYTE *)this + 72);
        v14 = 0LL;
        v12 = 0LL;
        BYTE10(v10) = v7;
        v13 = 0LL;
        LOWORD(v10) = 513;
        v11 = L"SHELL";
        LOBYTE(v6) = *((_BYTE *)this + 64);
        ((void (__fastcall *)(WCHAR *, WCHAR *, __int64, __int128 *, void *))ProcAddress)(
          szVolumeName,
          FileSystemNameBuffer,
          v6,
          &v10,
          &CCheckDiskDialog::s_Callback);
        CCheckDiskDialog::_ClearTLS(v8);
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    FreeLibrary(v3);
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  *((_DWORD *)this + 15) = 0;
  if ( !*((_DWORD *)this + 14) )
    SendMessageW(*((HWND *)this + 2), 0x10u, 0LL, 0LL);
  if ( Error < 0 )
    CCheckDiskDialog::_OnCheckDiskComplete(this, 0, 3u);
  else
    return (unsigned int)*((_DWORD *)this + 10);
  return (unsigned int)Error;
}
