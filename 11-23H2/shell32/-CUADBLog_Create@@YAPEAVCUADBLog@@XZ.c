/*
 * XREFs of ?CUADBLog_Create@@YAPEAVCUADBLog@@XZ @ 0x180083BAC
 * Callers:
 *     ?GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z @ 0x1800843F8 (-GetUALogger@@YAJIPEBU_GUID@@PEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??0CUADBLog@@IEAA@XZ @ 0x180083CA4 (--0CUADBLog@@IEAA@XZ.c)
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x18008542C (-SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x1801DB2F4 (-Release@CUADBLog@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
int CUADBLog_Create(void)
{
  HKEY v0; // rax
  HKEY v1; // rdi
  CUADBLog *v2; // rax
  CUADBLog *v3; // rbx
  _WORD *v4; // rcx
  __int64 v5; // rdx
  __int16 v6; // ax
  _WORD *v7; // rax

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
      if ( CUADBLog::SetRoot(v3, v1, 1u) < 0 )
        goto LABEL_17;
      v4 = (_WORD *)((char *)v3 + 104);
      v5 = 260LL;
      do
      {
        if ( v5 == -2147483386 )
          break;
        v6 = *(_WORD *)((char *)v4 + (char *)L"UEME_CTLCUACount:ctor" - ((char *)v3 + 104));
        if ( !v6 )
          break;
        *v4++ = v6;
        --v5;
      }
      while ( v5 );
      v7 = v4 - 1;
      if ( v5 )
        v7 = v4;
      *v7 = 0;
      if ( v5 )
      {
        *((_DWORD *)v3 + 158) = 1;
      }
      else
      {
LABEL_17:
        CUADBLog::Release(v3);
        LODWORD(v3) = 0;
      }
    }
    RegCloseKey(v1);
    LODWORD(v0) = (_DWORD)v3;
  }
  return (int)v0;
}
