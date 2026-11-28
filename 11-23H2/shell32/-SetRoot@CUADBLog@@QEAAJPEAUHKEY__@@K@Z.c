/*
 * XREFs of ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x18008542C
 * Callers:
 *     ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180083BAC (-CUADBLog_Create@@YAPEAVCUADBLog@@XZ.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x18061C738 (--1CUADBLog@@MEAA@XZ.c)
 *     ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x18061CF10 (-Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUADBLog::SetRoot(CUADBLog *this, HKEY a2, int a3)
{
  HKEY *phkResult; // r14
  HKEY v5; // rcx
  signed int v6; // ebx
  _DWORD *v9; // rdi
  REGSAM v10; // r9d
  LSTATUS v11; // eax

  phkResult = (HKEY *)((char *)this + 1208);
  v5 = (HKEY)*((_QWORD *)this + 151);
  v6 = 0;
  v9 = (_DWORD *)((char *)this + 1216);
  if ( v5 )
  {
    RegCloseKey(v5);
    *v9 = 0;
    *phkResult = 0LL;
  }
  if ( a2 )
  {
    *v9 = a3;
    v10 = 131097;
    if ( a3 )
      v10 = 131103;
    v11 = RegOpenKeyExW(a2, 0LL, 0, v10, phkResult);
    v6 = v11;
    if ( v11 > 0 )
      v6 = (unsigned __int16)v11 | 0x80070000;
    if ( v6 >= 0 )
      *((_DWORD *)this + 305) = 1;
  }
  return (unsigned int)v6;
}
