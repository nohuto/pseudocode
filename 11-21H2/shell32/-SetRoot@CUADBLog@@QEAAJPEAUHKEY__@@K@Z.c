/*
 * XREFs of ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x18056F4E8
 * Callers:
 *     ??1CUADBLog@@MEAA@XZ @ 0x18056E6E0 (--1CUADBLog@@MEAA@XZ.c)
 *     ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x18056EEB0 (-Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUADBLog::SetRoot(CUADBLog *this, HKEY a2, int a3)
{
  HKEY *phkResult; // rsi
  HKEY v5; // rcx
  signed int v6; // ebx
  REGSAM v9; // r9d
  LSTATUS v10; // eax

  phkResult = (HKEY *)((char *)this + 1208);
  v5 = (HKEY)*((_QWORD *)this + 151);
  v6 = 0;
  if ( v5 )
  {
    RegCloseKey(v5);
    *((_DWORD *)this + 304) = 0;
    *phkResult = 0LL;
  }
  if ( a2 )
  {
    *((_DWORD *)this + 304) = a3;
    v9 = 131097;
    if ( a3 )
      v9 = 131103;
    v10 = RegOpenKeyExW(a2, 0LL, 0, v9, phkResult);
    v6 = v10;
    if ( v10 > 0 )
      v6 = (unsigned __int16)v10 | 0x80070000;
    if ( v6 >= 0 )
      *((_DWORD *)this + 305) = 1;
  }
  return (unsigned int)v6;
}
