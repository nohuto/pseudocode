/*
 * XREFs of NtGdiGetCharABCWidthsW
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreGetCharABCWidthsW@@YAHPEAUHDC__@@IKPEAGKPEAXW4EntryPoint@RFONTOBJ@@@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetCharABCWidthsW(__int64 a1, int a2, unsigned int a3, const void *a4, char a5, char *a6)
{
  __int64 v6; // r14
  unsigned int CharABCWidthsW; // r13d
  float *v8; // rdi
  void *v9; // rbx
  int v10; // r15d
  unsigned int v11; // esi
  __int64 v12; // rax
  char *v13; // rdx
  ULONG64 v15; // rcx
  _BYTE v16[104]; // [rsp+60h] [rbp-68h] BYREF

  v6 = a3;
  CharABCWidthsW = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  if ( !a6 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    v10 = 1;
    if ( a3 - 1 <= 0x1387FFF )
    {
      if ( 2 * a3 )
      {
        v9 = (void *)Win32AllocPool(2 * a3, 1886221383LL);
      }
    }
  }
  if ( !v10 || v9 )
  {
    if ( (unsigned int)v6 <= 0x341555 )
    {
      v11 = 12 * v6;
      v8 = (float *)AllocFreeTmpBuffer((unsigned int)(12 * v6));
    }
    if ( v8 )
    {
      if ( v10 )
      {
        v15 = (ULONG64)a4 + 2 * v6;
        if ( v15 < (unsigned __int64)a4 || v15 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v9, a4, 2 * v6);
      }
      v12 = SGDGetSessionState(a1);
      EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v16, *(struct Gre::Full::SESSION_GLOBALS **)(v12 + 32));
      CharABCWidthsW = GreGetCharABCWidthsW(a1, a2, v6, (unsigned __int16 *)v9, a5, v8);
      if ( CharABCWidthsW )
      {
        v13 = &a6[v11];
        if ( (unsigned __int64)v13 > MmUserProbeAddress || v13 <= a6 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(a6, v8, v11);
      }
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v16);
      FreeTmpBuffer((__int64)v8);
    }
    if ( v10 )
    {
      if ( v9 )
      {
        Win32FreePool(v9);
      }
    }
  }
  return CharABCWidthsW;
}
