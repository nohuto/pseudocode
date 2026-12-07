/*
 * XREFs of ?Mid@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@HH@Z
 * Callers:
 *     ?Tokenize@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBA?AV12@PEBGAEAH@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
 *     ?SetLength@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?ThrowMemoryException@?$CSimpleStringT@G$0A@@ATL@@KAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_s
 */

__int64 *__fastcall ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Mid(
        _QWORD *a1,
        __int64 *a2,
        int a3,
        int a4)
{
  int v4; // esi
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // eax
  int v10; // edi
  __int64 (__fastcall ***Manager)(_QWORD, _QWORD, __int64); // rax
  const void *v12; // rsi
  __int64 v13; // rax

  v4 = 0;
  if ( a3 >= 0 )
  {
    v4 = a3;
  }
  v7 = 0LL;
  if ( a4 >= 0 )
  {
    v7 = (unsigned int)a4;
  }
  if ( 0x7FFFFFFF - v4 < (int)v7 )
  {
    goto LABEL_21;
  }
  v8 = *(_DWORD *)(*a1 - 16LL);
  v9 = v8 - v4;
  if ( (int)v7 + v4 <= v8 )
  {
    v9 = v7;
  }
  v10 = 0;
  if ( v4 <= v8 )
  {
    v10 = v9;
  }
  if ( !v4 && v10 == v8 )
  {
    *a2 = (__int64)(ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*a1 - 24LL), v7) + 6);
    return a2;
  }
  Manager = (__int64 (__fastcall ***)(_QWORD, _QWORD, __int64))ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a1);
  v12 = (const void *)(*a1 + 2LL * v4);
  if ( !Manager )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  if ( !v12 && v10 )
  {
LABEL_21:
    ATL::AtlThrowImpl(-2147024809);
  }
  v13 = (**Manager)(Manager, (unsigned int)v10, 2LL);
  if ( !v13 )
  {
    ATL::CSimpleStringT<unsigned short,0>::ThrowMemoryException();
  }
  *a2 = v13 + 24;
  ATL::CSimpleStringT<unsigned short,0>::SetLength(a2, v10);
  memcpy_s((void *const)*a2, 2LL * v10, v12, 2LL * v10);
  return a2;
}
