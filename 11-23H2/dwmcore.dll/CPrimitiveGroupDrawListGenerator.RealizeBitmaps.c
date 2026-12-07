/*
 * XREFs of ?RealizeBitmaps@CPrimitiveGroupDrawListGenerator@@AEAAJXZ
 * Callers:
 *     ?Create@CPrimitiveGroupDrawListGenerator@@SAJPEAUID2D1PrivateCompositorBuffer@@0AEBV?$span@PEAVIBitmapResource@@$0?0@gsl@@1AEBV?$span@PEAVCPrimitiveColor@@$0?0@4@PEAPEAV1@@Z
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ??_V@YAXPEAX_K@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?terminate@details@gsl@@YAXXZ
 */

__int64 __fastcall CPrimitiveGroupDrawListGenerator::RealizeBitmaps(CPrimitiveGroupDrawListGenerator *this)
{
  unsigned __int64 v1; // rbp
  unsigned int v2; // edi
  unsigned int v4; // r14d
  __int64 v5; // rax
  bool v6; // cf
  SIZE_T v7; // rax
  char *v8; // rax
  char *v9; // rbx
  char *v10; // rcx
  unsigned int v11; // r15d
  __int64 *v12; // rax
  unsigned __int64 v13; // rbp
  char *v15; // rbx
  __int64 v16; // rax
  SIZE_T v17; // rax
  char *v18; // rax
  char *v19; // rbx
  char *v20; // rbx
  __int64 *v21; // rax
  unsigned int v22; // [rsp+20h] [rbp-58h]
  _BYTE v23[8]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v24[24]; // [rsp+38h] [rbp-40h] BYREF

  v1 = *((unsigned int *)this + 8);
  v2 = 0;
  v4 = 0;
  if ( (_DWORD)v1 )
  {
    v5 = 24LL * *((unsigned int *)this + 8);
    if ( !is_mul_ok(v1, 0x18uLL) )
    {
      v5 = -1LL;
    }
    v6 = __CFADD__(v5, 8LL);
    v7 = v5 + 8;
    if ( v6 )
    {
      v7 = -1LL;
    }
    v8 = (char *)DefaultHeap::Alloc(v7);
    if ( v8 )
    {
      v9 = v8 + 8;
      *(_QWORD *)v8 = v1;
      `vector constructor iterator'(
        v8 + 8,
        24LL,
        (unsigned int)v1,
        (void (__fastcall *)(char *))CDrawListBitmap::CDrawListBitmap);
    }
    else
    {
      v9 = 0LL;
    }
    v10 = (char *)*((_QWORD *)this + 10);
    *((_QWORD *)this + 10) = v9;
    if ( v10 )
    {
      v15 = v10 - 8;
      `vector destructor iterator'(
        v10,
        24LL,
        *((_QWORD *)v10 - 1),
        (void (__fastcall *)(char *))CDrawListBitmap::~CDrawListBitmap);
      operator delete[](v15);
    }
    if ( !*((_QWORD *)this + 10) )
    {
      v22 = 219;
LABEL_34:
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v10, 0LL, 0, 0x8007000E, v22, 0LL);
      return v4;
    }
    v11 = 0;
    do
    {
      if ( (unsigned __int64)v11 >= *((_QWORD *)this + 4) )
      {
        gsl::details::terminate((gsl::details *)v10);
        JUMPOUT(0x1800104EDLL);
      }
      v12 = (__int64 *)CDrawListBitmap::CDrawListBitmap(
                         (CDrawListBitmap *)v23,
                         *(struct IBitmapResource **)(*((_QWORD *)this + 5) + 8LL * v11));
      CDrawListBitmap::operator=((__int64 *)(*((_QWORD *)this + 10) + 24LL * v11), v12);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v24);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v23);
      ++v11;
    }
    while ( v11 < (unsigned int)v1 );
  }
  v13 = *((unsigned int *)this + 12);
  if ( !(_DWORD)v13 )
  {
    return v4;
  }
  v16 = 24LL * *((unsigned int *)this + 12);
  if ( !is_mul_ok(v13, 0x18uLL) )
  {
    v16 = -1LL;
  }
  v6 = __CFADD__(v16, 8LL);
  v17 = v16 + 8;
  if ( v6 )
  {
    v17 = -1LL;
  }
  v18 = (char *)DefaultHeap::Alloc(v17);
  if ( v18 )
  {
    v19 = v18 + 8;
    *(_QWORD *)v18 = v13;
    `vector constructor iterator'(v18 + 8, 24LL, v13, (void (__fastcall *)(char *))CDrawListBitmap::CDrawListBitmap);
  }
  else
  {
    v19 = 0LL;
  }
  v10 = (char *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = v19;
  if ( v10 )
  {
    v20 = v10 - 8;
    `vector destructor iterator'(
      v10,
      24LL,
      *((_QWORD *)v10 - 1),
      (void (__fastcall *)(char *))CDrawListBitmap::~CDrawListBitmap);
    operator delete[](v20);
  }
  if ( !*((_QWORD *)this + 11) )
  {
    v22 = 231;
    goto LABEL_34;
  }
  do
  {
    if ( (unsigned __int64)v2 >= *((_QWORD *)this + 6) )
    {
      gsl::details::terminate((gsl::details *)v10);
      __debugbreak();
    }
    v21 = (__int64 *)CDrawListBitmap::CDrawListBitmap(
                       (CDrawListBitmap *)v23,
                       *(struct IBitmapResource **)(*((_QWORD *)this + 7) + 8LL * v2));
    CDrawListBitmap::operator=((__int64 *)(*((_QWORD *)this + 11) + 24LL * v2), v21);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v24);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v23);
    ++v2;
  }
  while ( v2 < (unsigned int)v13 );
  return v4;
}
