/*
 * XREFs of ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x1803EC778
 * Callers:
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x1803EC68C (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x1803ECD30 (-OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x1803ECE00 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x1803ECF08 (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::FindDeviceMonitor(
        CEndpointManager *this,
        const unsigned __int16 *a2,
        struct CEndpointMonitor **a3)
{
  _DWORD *v3; // r9
  int v4; // ebx
  __int64 v5; // rbp
  int v9; // r10d
  _QWORD *v10; // r9
  __int64 v11; // rdi
  void *v12; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  v3 = (_DWORD *)*((_QWORD *)this + 3);
  v4 = 0;
  *a3 = 0LL;
  v5 = 0LL;
  v9 = *v3;
  if ( (*v3 & 0xFFFFFFF) != 0 )
  {
    do
    {
      v10 = v3 + 2;
      if ( (v9 & 0x10000000) != 0 )
        v10 = (_QWORD *)*v10;
      v11 = v10[v5];
      v4 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**(_QWORD **)(v11 + 16) + 40LL))(*(_QWORD *)(v11 + 16), &pv);
      if ( v4 >= 0 )
      {
        if ( STRINGS_ARE_EQUAL(a2, (const unsigned __int16 *)pv) && !*(_BYTE *)(v11 + 8) )
        {
          v12 = pv;
          *a3 = (struct CEndpointMonitor *)v11;
          CoTaskMemFree(v12);
          break;
        }
        CoTaskMemFree(pv);
      }
      v3 = (_DWORD *)*((_QWORD *)this + 3);
      v5 = (unsigned int)(v5 + 1);
      v9 = *v3;
    }
    while ( (unsigned int)v5 < (*v3 & 0xFFFFFFFu) );
  }
  if ( !*a3 )
    return (unsigned int)-2147467259;
  return (unsigned int)v4;
}
