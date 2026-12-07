/*
 * XREFs of ?CreateHistoryProxy@VIDMM_RECYCLE_BLOCK@@QEAAX_K@Z
 * Callers:
 *     ??0VIDMM_RECYCLE_BLOCK@@QEAA@PEAVVIDMM_RECYCLE_HEAP@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall VIDMM_RECYCLE_BLOCK::CreateHistoryProxy(VIDMM_RECYCLE_BLOCK *this, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rbx
  const wchar_t *v6; // r9
  SIZE_T v7; // rax
  _QWORD *v8; // rax

  v4 = operator new(0x38uLL, 0x31316956u, POOL_FLAG_PAGED);
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    *((_BYTE *)v4 + 16) = 0;
    v4[3] = 0LL;
    v4[4] = 0LL;
    *((_BYTE *)v4 + 40) = 0;
    v4[6] = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 17) = v4;
  if ( !v4 )
  {
    _InterlockedIncrement(&dword_1C0076804);
    v5 = 1045LL;
    WdLogSingleEntry1(6LL, 1045LL);
    v6 = L"Couldn't allocate a history tracking structure for a process heap block";
LABEL_6:
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      v6,
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
    return;
  }
  v7 = 288 * a2;
  if ( !is_mul_ok(2 * a2, 0x90uLL) )
  {
    v7 = -1LL;
  }
  **((_QWORD **)this + 17) = operator new[](v7, 0x31316956u, POOL_FLAG_PAGED);
  v8 = (_QWORD *)*((_QWORD *)this + 17);
  if ( !*v8 )
  {
    if ( v8 )
    {
      ExFreePoolWithTag(*((PVOID *)this + 17), 0);
    }
    *((_QWORD *)this + 17) = 0LL;
    _InterlockedIncrement(&dword_1C0076804);
    v5 = 1061LL;
    WdLogSingleEntry1(6LL, 1061LL);
    v6 = L"Couldn't allocate the history arrays for a process heap block";
    goto LABEL_6;
  }
  v8[6] = a2;
  *(_QWORD *)(*((_QWORD *)this + 17) + 24LL) = **((_QWORD **)this + 17) + 144 * a2;
}
