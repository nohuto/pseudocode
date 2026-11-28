/*
 * XREFs of ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1803EFCEC
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1801193C6 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EE3D0 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18011A5F8 (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::GetDefaultEndpoint(CEndpointManager *this, struct CEndpointMonitor **a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  _DWORD *v6; // rcx
  __int64 v7; // rdi
  int v8; // edx
  _QWORD *v9; // rcx
  struct CEndpointMonitor *v10; // r14
  bool v11; // al
  void *v12; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v16; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 1);
  v15 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v3 + 32LL))(v3, 0LL, 0LL, &v15);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v15 + 40LL))(v15, &v16);
    if ( v5 >= 0 )
    {
      v6 = (_DWORD *)*((_QWORD *)this + 3);
      v7 = 0LL;
      v8 = *v6;
      if ( (*v6 & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v9 = v6 + 2;
          if ( (v8 & 0x10000000) != 0 )
            v9 = (_QWORD *)*v9;
          v10 = (struct CEndpointMonitor *)v9[v7];
          (*(void (__fastcall **)(_QWORD *, LPVOID *))(**((_QWORD **)v10 + 2) + 40LL))(*((_QWORD **)v10 + 2), &pv);
          v11 = STRINGS_ARE_EQUAL((const WCHAR *)pv, (const WCHAR *)v16);
          v12 = pv;
          if ( v11 )
            break;
          CoTaskMemFree(pv);
          v6 = (_DWORD *)*((_QWORD *)this + 3);
          v7 = (unsigned int)(v7 + 1);
          v8 = *v6;
          if ( (unsigned int)v7 >= (*v6 & 0xFFFFFFFu) )
            goto LABEL_10;
        }
        *a2 = v10;
        CoTaskMemFree(v12);
      }
    }
LABEL_10:
    CoTaskMemFree(v16);
  }
  if ( !*a2 )
    v5 = -2147467259;
  if ( v15 )
    (*(void (**)(void))(*(_QWORD *)v15 + 16LL))();
  return (unsigned int)v5;
}
