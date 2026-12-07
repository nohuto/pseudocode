/*
 * XREFs of ?CreateCompositionFrameCollection@CTokenManager@@UEAAJPEAPEAUICompositionFrameCollection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall CTokenManager::CreateCompositionFrameCollection(
        CTokenManager *this,
        struct ICompositionFrameCollection **a2)
{
  unsigned int v3; // ebx
  _DWORD *v4; // rax

  v3 = -1073741801;
  v4 = operator new[](0x30uLL, 0x63634D54u, POOL_FLAG_PAGED);
  if ( v4 )
  {
    v4[2] = 1;
    *(_QWORD *)v4 = &CCompositionFrameCollection::`vftable';
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 3) = v4 + 4;
    v3 = 0;
    *((_QWORD *)v4 + 2) = v4 + 4;
    *((_BYTE *)v4 + 40) = 0;
    *a2 = (struct ICompositionFrameCollection *)v4;
  }
  return v3;
}
