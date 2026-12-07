/*
 * XREFs of ?Initialize@VIDMM_PARTITION@@QEAAJXZ
 * Callers:
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall VIDMM_PARTITION::Initialize(VIDMM_PARTITION *this)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  bool v5; // cf
  SIZE_T v6; // rax
  char *v7; // rax
  char *v8; // rbx

  v2 = ((__int64 (*)(void))DxgCoreInterface[3])();
  v3 = ((unsigned int (__fastcall *)(__int64))DxgCoreInterface[5])(v2);
  v4 = 384 * v3;
  if ( !is_mul_ok(v3, 0x180uLL) )
  {
    v4 = -1LL;
  }
  v5 = __CFADD__(v4, 8LL);
  v6 = v4 + 8;
  if ( v5 )
  {
    v6 = -1LL;
  }
  v7 = (char *)operator new[](v6, 0x63356956u, POOL_FLAG_PAGED);
  if ( v7 )
  {
    v8 = v7 + 8;
    *(_QWORD *)v7 = v3;
    `vector constructor iterator'(
      v7 + 8,
      384LL,
      (unsigned int)v3,
      (void (__fastcall *)(char *))VIDMM_PARTITION_ADAPTER_INFO::VIDMM_PARTITION_ADAPTER_INFO);
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 5) = v8;
  if ( v8 )
  {
    return 0LL;
  }
  _InterlockedIncrement(&dword_1C00768E4);
  WdLogSingleEntry1(6LL, 430LL);
  ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Couldn't allocate memory for partition adapter info array.",
    430LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
