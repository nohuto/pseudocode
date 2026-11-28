/*
 * XREFs of ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x18057170C
 * Callers:
 *     ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x18056FF30 (-ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x180570F04 (-IndexForSize@@YAKKH@Z.c)
 *     ?SnapIconSize96@@YAKK@Z @ 0x180571130 (-SnapIconSize96@@YAKK@Z.c)
 */

__int64 __fastcall CDropShadowAdorner::_SelectShadowTemplate(CDropShadowAdorner *this, unsigned int a2)
{
  unsigned int v3; // esi
  unsigned int v4; // eax
  unsigned int v5; // edi
  __int64 (__fastcall **v6)(CDropShadowAdorner *, _QWORD); // rax
  __int64 v7; // rax

  v3 = 1;
  v4 = SnapIconSize96(a2);
  v5 = 256;
  if ( v4 < 0x100 )
    v5 = v4;
  if ( v5 != *((_DWORD *)this + 24) )
  {
    DeleteObject(*((HGDIOBJ *)this + 10));
    v6 = *(__int64 (__fastcall ***)(CDropShadowAdorner *, _QWORD))this;
    v3 = 0;
    *((_QWORD *)this + 10) = 0LL;
    *((_DWORD *)this + 24) = v5;
    v7 = v6[6](this, v5);
    *((_QWORD *)this + 10) = v7;
    if ( v7 )
    {
      *(_OWORD *)((char *)this + 60) = *(_OWORD *)(*((_QWORD *)this + 6) + 16LL * (unsigned int)IndexForSize(v5));
    }
    else
    {
      v3 = -2147467259;
      *(_OWORD *)((char *)this + 60) = 0LL;
    }
  }
  return v3;
}
