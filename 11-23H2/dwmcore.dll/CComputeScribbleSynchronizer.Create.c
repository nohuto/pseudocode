/*
 * XREFs of ?Create@CComputeScribbleSynchronizer@@SAJPEAVCD3DDevice@@IPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CComputeScribbleFramebuffer@@AEAAJXZ
 * Callees:
 *     ??1?$unique_ptr@VCComputeScribbleSynchronizer@@U?$default_delete@VCComputeScribbleSynchronizer@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CComputeScribbleSynchronizer@@AEAAJPEAVCD3DDevice@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CComputeScribbleSynchronizer::Create(
        struct CD3DDevice *a1,
        int a2,
        struct CComputeScribbleSynchronizer **a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // edi
  void *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CComputeScribbleSynchronizer *v13; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = operator new(0x38uLL);
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[5] = 0LL;
    *((_DWORD *)v6 + 12) = a2;
  }
  else
  {
    v6 = 0LL;
  }
  v13 = (CComputeScribbleSynchronizer *)v6;
  v8 = CComputeScribbleSynchronizer::Initialize((CComputeScribbleSynchronizer *)v6, a1, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *a3 = (struct CComputeScribbleSynchronizer *)v6;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      16LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribblesynchronizer.cpp",
      (const char *)(unsigned int)v8);
    std::unique_ptr<CComputeScribbleSynchronizer>::~unique_ptr<CComputeScribbleSynchronizer>(&v13, v10);
    return v9;
  }
}
