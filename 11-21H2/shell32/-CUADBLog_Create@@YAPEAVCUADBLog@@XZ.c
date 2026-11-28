/*
 * XREFs of ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x18009A634
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x18009A358 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     ??0CUADBLog@@IEAA@XZ @ 0x18009A774 (--0CUADBLog@@IEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18056F05C (-Release@CUADBLog@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
int CUADBLog_Create(void)
{
  HKEY v0; // rax
  HKEY v1; // rsi
  CUADBLog *v2; // rax
  CUADBLog *v3; // rbx
  HKEY v4; // rcx
  LSTATUS v5; // eax
  bool v6; // sf
  _WORD *v7; // rcx
  __int64 v8; // rdx
  __int16 v9; // ax
  _WORD *v10; // rax

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v1 = v0;
  if ( v0 )
  {
    v2 = (CUADBLog *)operator new(0xB20uLL);
    if ( v2 )
      v3 = CUADBLog::CUADBLog(v2);
    else
      v3 = 0LL;
    if ( v3 )
    {
      v4 = (HKEY)*((_QWORD *)v3 + 151);
      if ( v4 )
      {
        RegCloseKey(v4);
        *((_QWORD *)v3 + 151) = 0LL;
      }
      *((_DWORD *)v3 + 304) = 1;
      v5 = RegOpenKeyExW(v1, 0LL, 0, 0x2001Fu, (PHKEY)v3 + 151);
      v6 = v5 < 0;
      if ( v5 > 0 )
        v6 = 1;
      if ( v6 )
        goto LABEL_21;
      *((_DWORD *)v3 + 305) = 1;
      v7 = (_WORD *)((char *)v3 + 104);
      v8 = 260LL;
      do
      {
        if ( v8 == -2147483386 )
          break;
        v9 = *(_WORD *)((char *)v7 + (char *)L"UEME_CTLCUACount:ctor" - ((char *)v3 + 104));
        if ( !v9 )
          break;
        *v7++ = v9;
        --v8;
      }
      while ( v8 );
      v10 = v7 - 1;
      if ( v8 )
        v10 = v7;
      *v10 = 0;
      if ( !v8 )
      {
LABEL_21:
        CUADBLog::Release(v3);
        LODWORD(v3) = 0;
      }
      else
      {
        *((_DWORD *)v3 + 158) = 1;
      }
    }
    RegCloseKey(v1);
    LODWORD(v0) = (_DWORD)v3;
  }
  return (int)v0;
}
