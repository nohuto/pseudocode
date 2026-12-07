/*
 * XREFs of ??9ATL@@YA_NPEBDAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@@Z
 * Callers:
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAppInstanceId@@QEAAJPEBG@Z
 * Callees:
 *     ??4?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAAEAV01@PEBD@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetManager@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAPEAUIAtlStringMgr@2@XZ
 *     ?LoadStringW@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHI@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ATL::operator!=(__int64 a1, _QWORD *a2)
{
  __int64 Manager; // rax
  unsigned __int16 *v4; // rax
  int v5; // r8d
  int v6; // r9d
  bool v7; // bl
  unsigned __int16 *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = (unsigned __int16 *)a1;
  Manager = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::GetManager(a2);
  if ( !Manager )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v9 = (unsigned __int16 *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)Manager + 24LL))(Manager) + 24);
  if ( (unsigned __int64)MultiByteStr >= 0x10000 )
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::operator=((__int64 *)&v9);
  }
  else
  {
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::LoadStringW(
      (ATL::CAtlBaseModule *)&v9,
      (unsigned __int16)MultiByteStr);
  }
  if ( !*a2 )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v4 = v9;
  do
  {
    v5 = *(unsigned __int16 *)((char *)v4 + *a2 - (_QWORD)v9);
    v6 = *v4 - v5;
    if ( v6 )
    {
      break;
    }
    ++v4;
  }
  while ( v5 );
  v7 = v6 != 0;
  ATL::CStringData::Release((ATL::CStringData *)(v9 - 12));
  return v7;
}
