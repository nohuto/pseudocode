/*
 * XREFs of WerpGetRestartCommandLine @ 0x180169350
 * Callers:
 *     GetApplicationRestartSettings @ 0x1800F4210 (GetApplicationRestartSettings.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180064C40 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x1800EBBE3 (__chkstk_1.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     WerpGetHeaderFromProcess @ 0x180168470 (WerpGetHeaderFromProcess.c)
 */

signed int __fastcall WerpGetRestartCommandLine(void *a1, wchar_t *a2, _DWORD *a3, _DWORD *a4)
{
  signed int result; // eax
  __int64 v9; // rax
  int v10; // r11d
  HRESULT v11; // eax
  _BYTE Src[2416]; // [rsp+30h] [rbp-1318h] BYREF
  _WORD Buffer[16]; // [rsp+9A0h] [rbp-9A8h] BYREF
  int v14; // [rsp+9C0h] [rbp-988h]
  int v15; // [rsp+9C4h] [rbp-984h]
  wchar_t v16[1124]; // [rsp+A48h] [rbp-900h] BYREF

  memset_0(Src, 0, 0x968uLL);
  memcpy_0(Buffer, Src, 0x968uLL);
  if ( !a3 )
    goto LABEL_4;
  if ( a2 )
  {
    *a2 = 0;
  }
  else if ( *a3 )
  {
LABEL_4:
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arg\n", 3523);
    return -2147024809;
  }
  result = WerpGetHeaderFromProcess(a1, Buffer);
  if ( result >= 0 )
  {
    if ( !v15 )
    {
      *a3 = 0;
      return -2147023728;
    }
    if ( a4 )
      *a4 = v14;
    v9 = -1LL;
    do
      ++v9;
    while ( v16[v9] );
    v10 = v9 + 1;
    if ( *a3 < (unsigned int)(v9 + 1) )
    {
      *a3 = v10;
      return a2 != 0LL ? 0x8007007A : 0;
    }
    if ( a2 )
    {
      if ( (_DWORD)v9 )
      {
        v11 = StringCchCopyW(a2, (unsigned int)*a3, v16);
        if ( v11 < 0 )
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR StringCchCopy failed with 0x%x\n", 3575, v11);
          return -2147467259;
        }
      }
      else
      {
        *a2 = 0;
      }
    }
    *a3 = v10;
    return 0;
  }
  return result;
}
