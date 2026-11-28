/*
 * XREFs of WluiPromptForCredentials @ 0x1400B12BC
 * Callers:
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x140093E74 (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 * Callees:
 *     WluiiWaitForServer @ 0x14001FDE0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiPromptForCredentials(
        int a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _DWORD *a14)
{
  unsigned int v16; // ebx
  int v17; // edi
  int v19; // [rsp+20h] [rbp-188h]
  int v20; // [rsp+38h] [rbp-170h]
  _OWORD v25[6]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v26; // [rsp+100h] [rbp-A8h]
  _OWORD v27[7]; // [rsp+110h] [rbp-98h] BYREF

  *a10 = 0LL;
  *a11 = 0;
  *a12 = 0;
  *a13 = 0;
  *a14 = 0;
  v16 = 21;
  EnterCriticalSection(&stru_1400E3078);
  v17 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E3078);
  if ( v17 )
  {
    v27[0] = *a3;
    v27[1] = a3[1];
    v27[2] = a3[2];
    v27[3] = a3[3];
    v27[4] = a3[4];
    v27[5] = a3[5];
    v27[6] = a3[6];
    v25[0] = *(_OWORD *)a2;
    v25[1] = *(_OWORD *)(a2 + 16);
    v25[2] = *(_OWORD *)(a2 + 32);
    v25[3] = *(_OWORD *)(a2 + 48);
    v25[4] = *(_OWORD *)(a2 + 64);
    v25[5] = *(_OWORD *)(a2 + 80);
    v26 = *(_QWORD *)(a2 + 96);
    v20 = a4;
    v19 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0xDu,
                           0LL,
                           Binding,
                           v19,
                           v25,
                           v27,
                           v20,
                           a5,
                           a6,
                           a7,
                           a8,
                           a9,
                           a10,
                           a11,
                           a12,
                           a13,
                           a14).Pointer;
  }
  return v16;
}
