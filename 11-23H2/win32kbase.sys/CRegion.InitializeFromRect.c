/*
 * XREFs of ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?Create@CRegion@@SAJAEBUtagRECT@@PEAPEAV1@@Z
 *     ?InternalCombine@CRegion@@QEAAJAEBV1@W4CombineMode@1@@Z
 * Callees:
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 */

__int64 __fastcall CRegion::InitializeFromRect(CRegion *this, struct _RECTL *a2)
{
  unsigned int v4; // edi
  struct _RECTL *Pool2; // rbx
  _DWORD *v6; // rax
  struct _RECTL *v8; // [rsp+20h] [rbp-38h] BYREF
  struct _RECTL v9; // [rsp+28h] [rbp-30h] BYREF

  v4 = -1073741801;
  Pool2 = (struct _RECTL *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x30uLL, 'ngrG');
  if ( Pool2 )
  {
    v6 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x70uLL, 'ncsG');
    v8 = Pool2;
    *(_QWORD *)&Pool2->right = v6;
    if ( v6 )
    {
      Pool2[1].right = 16;
      Pool2[1].bottom = 1;
      Pool2[2] = 0LL;
      *v6 = 0;
      v6[3] = 0;
      v6[1] = 0x80000000;
      v6[2] = 0x7FFFFFFF;
      *(_QWORD *)&Pool2[1].left = v6 + 4;
      Pool2->left = 112;
      v9 = *a2;
      RGNCOREOBJ::vSet(&v8, &v9);
      v4 = 0;
      *((_QWORD *)this + 2) = Pool2;
      *((_DWORD *)this + 3) = 2;
    }
    else
    {
      RGNCOREOBJ::vDeleteRGNCOREOBJ((PVOID *)&v8);
    }
  }
  return v4;
}
