/*
 * XREFs of ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x180119554
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180371820 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2F28 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(_QWORD *a1, int *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rcx
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rdi
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  std::_Ref_count_base *v12; // rcx

  v4 = operator new(0x70uLL);
  v5 = v4;
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<DragTrayShellHostHandler>::`vftable';
    v6 = *a2;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    v5[8] = v6;
    *((_QWORD *)v5 + 5) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 10) = 0LL;
    *((_BYTE *)v5 + 88) = 0;
    *((_QWORD *)v5 + 12) = 0LL;
    *((_QWORD *)v5 + 13) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v7 = v5 + 4;
  a1[1] = v5;
  *a1 = v5 + 4;
  if ( v5 != (_DWORD *)-16LL )
  {
    v8 = *((_QWORD *)v5 + 3);
    if ( !v8 || !*(_DWORD *)(v8 + 8) )
    {
      if ( v5 )
        _InterlockedAdd(v5 + 2, 1u);
      v9 = (volatile signed __int32 *)a1[1];
      v10 = 0LL;
      v11 = 0LL;
      if ( v9 )
      {
        v10 = v7;
        v11 = a1[1];
        _InterlockedAdd(v9 + 3, 1u);
      }
      *v7 = v10;
      v12 = (std::_Ref_count_base *)v7[1];
      v7[1] = v11;
      if ( v12 )
        std::_Ref_count_base::_Decwref(v12);
      if ( v9 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
    }
  }
  return a1;
}
