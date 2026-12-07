/*
 * XREFs of ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAAJPEAUIFilterCondition@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFilterCondition::AddObject(CFilterCondition *this, struct IUnknown *a2)
{
  HDPA *v2; // rdi
  int appended; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = (HDPA *)((char *)this + 64);
  appended = -2147024882;
  if ( *((_QWORD *)this + 8) || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v2, 8) )
  {
    appended = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))a2->lpVtbl->QueryInterface)(
                 a2,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 &v6);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::AppendPtr(v2, v6);
      if ( appended < 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)appended;
}
