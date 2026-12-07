/*
 * XREFs of ?pfsubAlternateFacename@@YAPEAU_FONTSUB@@PEBG@Z
 * Callers:
 *     ?bFindBitmapFont@MAPPER@@QEAAHPEBG@Z
 *     ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVDCOBJ@@PEAKPEAX@Z
 *     ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVDCOBJ@@PEAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     cCapString
 *     W32GetThreadWin32Thread
 */

struct _FONTSUB *__fastcall pfsubAlternateFacename(WCHAR *a1)
{
  __int64 v2; // rbp
  _BYTE *v3; // rdi
  _BYTE *v4; // rsi
  WCHAR *v5; // rax
  int v6; // r8d
  int v7; // ecx
  __int64 ThreadWin32Thread; // rax
  WCHAR v10[32]; // [rsp+20h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState() + 32);
  v3 = *(_BYTE **)(v2 + 19472);
  v4 = &v3[196 * *(unsigned int *)(v2 + 19488)];
  cCapString(v10, a1, 32);
  if ( v3 >= v4 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v5 = v10;
    do
    {
      v6 = *(WCHAR *)((char *)v5 + v3 + 64 - (_BYTE *)v10);
      v7 = *v5 - v6;
      if ( v7 )
      {
        break;
      }
      ++v5;
    }
    while ( v6 );
    if ( !v7 && ((v3[129] & 1) != 0 || v3[128] == v3[194]) )
    {
      if ( v3 != *(_BYTE **)(v2 + 19472) )
      {
        break;
      }
      ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( *(_DWORD *)(ThreadWin32Thread + 640) <= 0x400u && (*(_DWORD *)(ThreadWin32Thread + 656) & 0x400) != 0 )
      {
        break;
      }
    }
    v3 += 196;
    if ( v3 >= v4 )
    {
      return 0LL;
    }
  }
  return (struct _FONTSUB *)v3;
}
