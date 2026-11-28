/*
 * XREFs of ?Allocate@CAtlStringMgr@ATL@@UEAAPEAUCStringData@2@HH@Z @ 0x1802A1410
 * Callers:
 *     <none>
 * Callees:
 *     ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z @ 0x180062484 (--$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z.c)
 *     ??$AtlAdd@_K@ATL@@YAJPEA_K_K1@Z @ 0x18006AAF4 (--$AtlAdd@_K@ATL@@YAJPEA_K_K1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct ATL::CStringData *__fastcall ATL::CAtlStringMgr::Allocate(ATL::CAtlStringMgr *this, int a2, int a3)
{
  signed int v4; // ebx
  struct ATL::CStringData *result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 < 0 )
    return 0LL;
  v6[0] = 0LL;
  v7 = 0LL;
  if ( 0x7FFFFFFF - a2 < 1 )
    return 0LL;
  v4 = (a2 + 8) & 0xFFFFFFF8;
  if ( a2 >= v4 )
    return 0LL;
  if ( (int)ATL::AtlMultiply<unsigned __int64>(&v7, v4, a3) < 0 )
    return 0LL;
  if ( (int)ATL::AtlAdd<unsigned __int64>(v6, 24LL, v7) < 0 )
    return 0LL;
  result = (struct ATL::CStringData *)(***((__int64 (__fastcall ****)(_QWORD, _QWORD))this + 1))(
                                        *((_QWORD *)this + 1),
                                        v6[0]);
  if ( !result )
    return 0LL;
  *((_DWORD *)result + 2) = 0;
  *((_DWORD *)result + 3) = v4 - 1;
  *(_QWORD *)result = this;
  *((_DWORD *)result + 4) = 1;
  return result;
}
