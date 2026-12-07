/*
 * XREFs of ?ProcessAddPrimitives@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_ADDPRIMITIVES@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReplaceInterface@VCSharedSection@@V1@@@YAXAEAPEAVCSharedSection@@PEAV0@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleasePrimitiveCaches@CPrimitiveGroup@@AEAAX_N@Z
 *     ?ResolveSharedMemoryBuffer@CPrimitiveGroup@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qxqq_EventWriteTransfer
 */

__int64 __fastcall CPrimitiveGroup::ProcessAddPrimitives(
        CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PRIMITIVEGROUP_ADDPRIMITIVES *a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 Resource; // r14
  char v10; // bl
  int v11; // eax
  unsigned int v13; // [rsp+20h] [rbp-18h]

  v6 = 0;
  Resource = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0xA9u);
  if ( !Resource )
  {
    v13 = 154;
LABEL_10:
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, 0x88980403, v13, 0LL);
    return v6;
  }
  if ( *((_DWORD *)a3 + 3) < 0x3Cu )
  {
    v13 = 159;
    goto LABEL_10;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    McTemplateU0qxqq_EventWriteTransfer(
      v8,
      v7,
      *((unsigned int *)a2 + 12),
      this,
      *((_DWORD *)a3 + 1),
      *((_DWORD *)a3 + 2));
  }
  v10 = (*((__int64 (__fastcall **)(CResource **))*this + 24))(this);
  ReplaceInterface<CSharedSection,CSharedSection>(this + 49, Resource);
  *((_DWORD *)this + 100) = *((_DWORD *)a3 + 3);
  v11 = *((_DWORD *)a3 + 4);
  this[59] = 0LL;
  this[60] = 0LL;
  this[61] = 0LL;
  this[62] = 0LL;
  *((_DWORD *)this + 101) = v11;
  CPrimitiveGroup::ReleasePrimitiveCaches((CPrimitiveGroup *)this, 1);
  CPrimitiveGroup::ResolveSharedMemoryBuffer((CPrimitiveGroup *)this);
  if ( v10 != (*((unsigned __int8 (__fastcall **)(CResource **))*this + 24))(this) )
  {
    (*((void (__fastcall **)(CResource **, __int64))*this + 9))(this, 3LL);
  }
  return v6;
}
