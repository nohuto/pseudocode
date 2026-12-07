/*
 * XREFs of ?ConfirmIndependentFlipEntry@CFlipExBuffer@@UEAAX_K0II0@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkConfirmToken
 */

void __fastcall CFlipExBuffer::ConfirmIndependentFlipEntry(
        CFlipExBuffer *this,
        struct DXGADAPTER *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  __int64 v10; // rdi
  __int64 v11; // r8
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 96) == 2 )
  {
    v10 = a6;
    if ( *((_QWORD *)this + 67) == a6 )
    {
      v12 = *((_QWORD *)this + 1);
      v11 = v12;
      *((_DWORD *)this + 96) = 3;
      WdLogSingleEntry5(8LL, a3, v11, *((_QWORD *)this + 2), a5, v10);
      DxgkConfirmToken(a2, a4, a5, (__int64)&v12, *((_QWORD *)this + 2), v10);
    }
  }
}
