/*
 * XREFs of ?Create@CDCompDesktopThumbnail@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?EnsureThumbnailVisual@CDCompThumbnailData@@UEAAJXZ
 * Callees:
 *     ??0CDesktopThumbnailBase@@IEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CDCompDesktopThumbnail::Create(struct CDCompDesktopThumbnail **a1)
{
  int v2; // ebx
  CDesktopThumbnailBase *v3; // rax
  CDesktopThumbnailBase *v4; // rdi

  if ( a1 )
  {
    v3 = (CDesktopThumbnailBase *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap
                                                                                      + 16LL))(
                                    WPF::g_pProcessHeap,
                                    296LL);
    v4 = v3;
    if ( v3 )
    {
      memset_0(v3, 0, 0x128uLL);
      CDesktopThumbnailBase::CDesktopThumbnailBase(v4);
      *(_QWORD *)v4 = &CDCompDesktopThumbnail::`vftable';
      v2 = ((__int64 (__fastcall *)(CDesktopThumbnailBase *))*(&CDCompDesktopThumbnail::`vftable' + 1))(v4);
      if ( v2 >= 0 )
      {
        *a1 = v4;
        return 0;
      }
    }
    else
    {
      v4 = 0LL;
      v2 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x116u);
    *a1 = 0LL;
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
  else
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x116u);
  }
  return (unsigned int)v2;
}
