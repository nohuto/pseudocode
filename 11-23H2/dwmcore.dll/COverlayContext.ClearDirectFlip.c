/*
 * XREFs of ?ClearDirectFlip@COverlayContext@@AEAAXXZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAJAEBVCDirtyRegion@@PEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@PEA_N2@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I_N@Z
 *     ?Reset@COverlayContext@@QEAAXXZ
 * Callees:
 *     ??_GCDirectFlipInfo@@QEAAPEAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0xq_EventWriteTransfer
 */

void __fastcall COverlayContext::ClearDirectFlip(COverlayContext *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  CDirectFlipInfo *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, _BYTE *); // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  _BYTE v10[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this + 1396);
  if ( v4 )
  {
    v5 = 1LL;
    if ( *(_DWORD *)(v4 + 52) != 1 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v4 + 16) + 408LL))(*(_QWORD *)(v4 + 16), 1LL, 0LL);
    }
    v6 = (CDirectFlipInfo *)*((_QWORD *)this + 1396);
    if ( v6 )
    {
      CDirectFlipInfo::`scalar deleting destructor'(v6, v5, a3);
    }
    *((_QWORD *)this + 1396) = 0LL;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v7 = (__int64 (__fastcall ***)(_QWORD, _BYTE *))(*(_QWORD *)this
                                                     + 8LL
                                                     + *(int *)(*(_QWORD *)(*(_QWORD *)this + 8LL) + 12LL));
      v8 = (**v7)(v7, v10);
      McTemplateU0xq_EventWriteTransfer(v9, &EVTDESC_ETWGUID_DIRECTFLIP_TRANSITIONEVENT, *(unsigned int *)(v8 + 8), 0);
    }
  }
}
