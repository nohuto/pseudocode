/*
 * XREFs of ?AtlModuleInit@ATL@@YAJPEAU_ATL_MODULE@1@PEAU_ATL_OBJMAP_ENTRY@1@PEAUHINSTANCE__@@@Z @ 0x1800CF9E4
 * Callers:
 *     ATL_DllMain @ 0x1800CF680 (ATL_DllMain.c)
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleInit(struct ATL::_ATL_MODULE *a1, struct ATL::_ATL_OBJMAP_ENTRY *a2, HINSTANCE a3)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  qword_1807585F0 = (__int64)&unk_180758CE0;
  hinst = a3;
  qword_1807585E8 = (__int64)a3;
  hInstance = a3;
  dword_1807585F8 = 0;
  hHeap = 0LL;
  InitializeCriticalSection(&Buf1);
  InitializeCriticalSection(&stru_180758630);
  InitializeCriticalSection(&stru_180758658);
  qword_180758688 = 0LL;
  byte_180758690 = 1;
  dword_1807586A0 = 0;
  dword_1807586B0 = 0;
  qword_1807586A8 = 0LL;
  qword_1807586B8 = 0LL;
  v4 = qword_1807585F0;
  if ( qword_1807585F0 )
  {
    while ( *(_QWORD *)v4 )
    {
      LOBYTE(v3) = 1;
      (*(void (__fastcall **)(__int64))(v4 + 64))(v3);
      v6 = 72LL;
      v3 = 56LL;
      if ( _Module == 176 )
        v6 = 56LL;
      v4 += v6;
    }
  }
  dword_1807586C0 = 1;
  return 0LL;
}
