/*
 * XREFs of ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x180609908
 * Callers:
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x180609B58 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x180316D30 (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18042296C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     WideStrToUrlEncode @ 0x18059DC60 (WideStrToUrlEncode.c)
 *     ?AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z @ 0x1806097FC (-AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z.c)
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x180609888 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 */

__int64 __fastcall BuildDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 **a4,
        unsigned int *a5)
{
  const WCHAR *v6; // rsi
  signed __int64 v7; // r8
  struct _DAV_HTTP_SEND_BUFFER *v8; // rbx
  __int64 v9; // rdx
  __int16 v10; // ax
  struct _DAV_HTTP_SEND_BUFFER *v11; // rax
  signed int appended; // ecx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rax
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  unsigned int v21[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v22[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v23[264]; // [rsp+250h] [rbp+150h] BYREF
  char v24[2048]; // [rsp+460h] [rbp+360h] BYREF
  char v25[2048]; // [rsp+C60h] [rbp+B60h] BYREF

  v6 = (const WCHAR *)a4;
  v7 = (char *)L"POST" - (char *)a1;
  v8 = a1;
  v9 = 32LL;
  do
  {
    if ( v9 == -2147483614 )
      break;
    v10 = *(_WORD *)((char *)a1 + v7);
    if ( !v10 )
      break;
    *(_WORD *)a1 = v10;
    a1 = (struct _DAV_HTTP_SEND_BUFFER *)((char *)a1 + 2);
    --v9;
  }
  while ( v9 );
  v11 = (struct _DAV_HTTP_SEND_BUFFER *)((char *)a1 - 2);
  if ( v9 )
    v11 = a1;
  *(_WORD *)v11 = 0;
  appended = v9 == 0 ? 0x8007007A : 0;
  if ( v9 )
  {
    GetComputerNameForUNCPathEx(a3, v23, 0x104u, a4);
    appended = StringCchPrintfW(v22, 260LL, L"\\\\%s\\_vti_bin\\shtml.dll\\_vti_rpc", v23);
    if ( appended >= 0 )
    {
      v14 = -1LL;
      v21[0] = 0;
      v15 = -1LL;
      *((_DWORD *)v8 + 17) = 0;
      do
        ++v15;
      while ( v22[v15] );
      v16 = 2 * v15 + 2;
      *((_DWORD *)v8 + 16) = v16;
      appended = AppendToDavSendBuffer(v8, v21, v13, v22, v16);
      if ( appended >= 0 )
      {
        *((_DWORD *)v8 + 19) = v21[0];
        *((_DWORD *)v8 + 18) = 2;
        appended = AppendToDavSendBuffer(v8, v21, v17, L"Content-Type: application/x-www-form-urlencoded", 0x60u);
        if ( appended >= 0 )
        {
          appended = AppendToDavSendBuffer(
                       v8,
                       v21,
                       v18,
                       L"X-Vermeer-Content-Type: application/x-www-form-urlencoded",
                       0x74u);
          if ( appended >= 0 )
          {
            memset_0(v24, 0, sizeof(v24));
            if ( !*v6 )
              v6 = L"/";
            appended = WideStrToUrlEncode(v6, v24, 2048);
            if ( appended >= 0 )
            {
              appended = StringCchPrintfA(v25, 2048LL, "method=url+to+web+url%%3a6%%2e0%%2e2%%2e6411&url=%s", v24);
              if ( appended >= 0 )
              {
                *((_DWORD *)v8 + 21) = v21[0];
                do
                  ++v14;
                while ( v25[v14] );
                *((_DWORD *)v8 + 20) = v14;
                appended = AppendReqToDavSendBuffer(v8, v21, v19, v25);
                if ( appended >= 0 )
                  *a5 = v21[0] + 88;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)appended;
}
