/*
 * XREFs of ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z @ 0x1801FBF7C
 * Callers:
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z @ 0x1801FD0D4 (-Tokenize@-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA-AV12@PEBGAEAH@Z.c)
 * Callees:
 *     memcpy_s @ 0x18000FF34 (memcpy_s.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001647C (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1801F6780 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ @ 0x1801F85C4 (-ThrowMemoryException@-$CSimpleStringT@G$0A@@ATL@@KAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
        volatile signed __int32 **a1,
        void **a2,
        int a3,
        int a4)
{
  int v6; // edi
  __int64 v7; // r8
  volatile signed __int32 *v8; // r9
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v12; // rcx
  char *v13; // rdi
  __int64 v14; // rax
  void *v15; // rax
  rsize_t v16; // rdx

  v6 = 0;
  if ( a3 >= 0 )
    v6 = a3;
  v7 = 0LL;
  if ( a4 >= 0 )
    v7 = (unsigned int)a4;
  if ( 0x7FFFFFFF - v6 < (int)v7 )
    goto LABEL_25;
  v8 = *a1;
  v9 = *((unsigned int *)*a1 - 4);
  if ( (int)v7 + v6 > (int)v9 )
    v7 = (unsigned int)(v9 - v6);
  v10 = 0;
  if ( v6 <= (int)v9 )
    v10 = v7;
  if ( v6 || v10 != (_DWORD)v9 )
  {
    v12 = *((_QWORD *)v8 - 3);
    if ( !v12
      || (v8 = (volatile signed __int32 *)(*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 32LL))(
                                            v12,
                                            v9,
                                            v7)) == 0LL )
    {
      v8 = (volatile signed __int32 *)((__int64 (__fastcall *)(void ***, __int64, __int64, volatile signed __int32 *))ATL::g_strmgr[4])(
                                        &ATL::g_strmgr,
                                        v9,
                                        v7,
                                        v8);
    }
    v13 = (char *)*a1 + 2 * v6;
    if ( !v8 )
      ATL::AtlThrowImpl(-2147467259);
    if ( v13 || !v10 )
    {
      v14 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, _QWORD, __int64))v8)(v8, (unsigned int)v10, 2LL);
      if ( !v14 )
        ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
      v15 = (void *)(v14 + 24);
      *a2 = v15;
      if ( v10 >= 0 && v10 <= *((_DWORD *)v15 - 3) )
      {
        *((_DWORD *)v15 - 4) = v10;
        v16 = 2LL * v10;
        *(_WORD *)((char *)*a2 + v16) = 0;
        memcpy_s(*a2, v16, v13, v16);
        return a2;
      }
    }
LABEL_25:
    ATL::AtlThrowImpl(-2147024809);
  }
  *a2 = (void *)(ATL::CSimpleStringT<unsigned short,0>::CloneData(v8 - 6) + 6);
  return a2;
}
