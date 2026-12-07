/*
 * XREFs of ?CreateCompositionFrame@CTokenManager@@UEAAJAEBUCOMPOSITION_FRAME_INFO@@PEAPEAUICompositionFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CTokenManager::CreateCompositionFrame(
        CTokenManager *this,
        const struct COMPOSITION_FRAME_INFO *a2,
        struct ICompositionFrame **a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // rax
  __int64 result; // rax

  v6 = operator new[](0xD0uLL, 0x66634D54u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( !v6 )
  {
    return 3221225495LL;
  }
  v6[2] = 1;
  *(_QWORD *)v6 = &CCompositionFrame::`vftable';
  *((_OWORD *)v6 + 2) = *(_OWORD *)a2;
  *((_OWORD *)v6 + 3) = *((_OWORD *)a2 + 1);
  *((_OWORD *)v6 + 4) = *((_OWORD *)a2 + 2);
  *((_QWORD *)v6 + 10) = *((_QWORD *)a2 + 6);
  v8 = *((_QWORD *)this + 2);
  v9 = v8 == -1;
  v10 = v8 + 1;
  *((_QWORD *)this + 2) = v10;
  if ( v9 )
  {
    *((_QWORD *)this + 2) = 1LL;
    v10 = 1LL;
  }
  *((_QWORD *)v7 + 11) = v10;
  v7[24] = 0;
  *((_QWORD *)v7 + 20) = v7 + 38;
  *((_QWORD *)v7 + 19) = v7 + 38;
  *((_QWORD *)v7 + 22) = v7 + 42;
  *((_QWORD *)v7 + 21) = v7 + 42;
  *((_QWORD *)v7 + 24) = v7 + 46;
  *((_QWORD *)v7 + 23) = v7 + 46;
  *((_QWORD *)v7 + 13) = 0LL;
  *((_QWORD *)v7 + 14) = 0LL;
  *((_BYTE *)v7 + 120) = 0;
  *((_QWORD *)v7 + 16) = 0LL;
  *((_QWORD *)v7 + 17) = 0LL;
  *((_WORD *)v7 + 72) = 0;
  *((_BYTE *)v7 + 146) = 0;
  *((_QWORD *)v7 + 25) = this;
  (**(void (__fastcall ***)(CTokenManager *))this)(this);
  result = 0LL;
  *a3 = (struct ICompositionFrame *)v7;
  return result;
}
