/*
 * XREFs of ?Create@CContentResource@@SAJ_KPEAVCFlipPropertySet@@PEAPEAVCContentResourceState@@@Z
 * Callers:
 *     ?AddContent@CFlipManager@@QEAAJ_KPEAVCFlipPropertySet@@@Z
 * Callees:
 *     ??0CFlipResource@@QEAA@_KPEAVCFlipPropertySet@@@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HDHCEDEG@@@SAPEAX_K@Z
 *     ?Initialize@CContentResource@@IEAAJXZ
 *     ?Release@CFlipResource@@QEAAKXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CContentResource::Create(__int64 a1, struct CFlipPropertySet *a2, struct CContentResourceState **a3)
{
  CFlipResource *Pool2; // rax
  CFlipResource *v7; // rbx
  int v8; // edi
  struct CContentResourceState *v9; // rax
  struct CContentResourceState *v10; // rdx
  char v11; // cl
  __int64 v12; // rax

  Pool2 = (CFlipResource *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x48uLL, 'rcCF');
  v7 = Pool2;
  if ( Pool2 )
  {
    CFlipResource::CFlipResource(Pool2, a1, a2);
    *((_QWORD *)v7 + 6) = 0LL;
    *((_QWORD *)v7 + 7) = 0LL;
    *(_QWORD *)v7 = &CContentResource::`vftable';
    *((_WORD *)v7 + 32) = 0;
    v8 = CContentResource::Initialize(v7);
    if ( v8 >= 0 )
    {
      v9 = (struct CContentResourceState *)DXGQUOTAALLOCATOR<256,1936868166>::operator new();
      v10 = v9;
      if ( v9 )
      {
        v11 = *((_BYTE *)v9 + 32);
        *(_QWORD *)v9 = &CFlipResourceState::`vftable';
        *((_QWORD *)v9 + 3) = v7;
        *((_BYTE *)v9 + 32) = v11 & 0xF0 | 1;
        *((_QWORD *)v9 + 2) = (char *)v9 + 8;
        *((_QWORD *)v9 + 1) = (char *)v9 + 8;
        v12 = *((_QWORD *)v9 + 3);
        *a3 = v10;
        ++*(_DWORD *)(v12 + 24);
        *((_QWORD *)v10 + 5) = 0LL;
        *((_QWORD *)v10 + 6) = 0LL;
        *((_QWORD *)v10 + 7) = 0LL;
        *((_BYTE *)v10 + 64) &= 0xFCu;
        *(_QWORD *)v10 = &CContentResourceState::`vftable';
      }
      else
      {
        v8 = -1073741801;
      }
    }
    CFlipResource::Release(v7);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v8;
}
