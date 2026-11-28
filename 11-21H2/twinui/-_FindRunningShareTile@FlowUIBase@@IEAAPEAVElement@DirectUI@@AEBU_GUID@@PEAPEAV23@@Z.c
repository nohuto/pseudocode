/*
 * XREFs of ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x180391EF4
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x18038FF1C (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x1803901F8 (-OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x180390544 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180390600 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180167F5C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x18038E59C (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 */

struct DirectUI::Element *__fastcall FlowUIBase::_FindRunningShareTile(
        FlowUIBase *this,
        const struct _GUID *a2,
        struct DirectUI::Element **a3)
{
  __int64 v5; // r13
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v9; // r15
  unsigned int v10; // esi
  unsigned int v11; // ebp
  _QWORD *v12; // rbx
  __int64 v13; // r12
  __int64 v14; // rdi
  _QWORD *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  DirectUI::Value *v20; // [rsp+70h] [rbp+18h] BYREF
  __int64 v21; // [rsp+78h] [rbp+20h]

  if ( a3 )
    *a3 = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  v6 = StrToID(L"ilProgress");
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v20);
  v9 = Children;
  if ( Children )
  {
    v10 = 0;
    v11 = *Children & 0xFFFFFFF;
    if ( v11 )
    {
      v12 = Children + 2;
      v13 = 0LL;
      v14 = 1LL;
      while ( 1 )
      {
        if ( (*v9 & 0x10000000) != 0 )
          v15 = (_QWORD *)*v12;
        else
          v15 = v12;
        v21 = v15[v13];
        v16 = element_cast<ProgressTile>(v21);
        v17 = *(_QWORD *)(v16 + 384) - *(_QWORD *)&a2->Data1;
        if ( !v17 )
          v17 = *(_QWORD *)(v16 + 392) - *(_QWORD *)a2->Data4;
        if ( !v17 )
        {
          v5 = v21;
          if ( a3 )
            break;
        }
        ++v10;
        ++v13;
        if ( v10 >= v11 )
          goto LABEL_21;
      }
      if ( v11 > 1 )
      {
        if ( v10 )
          v14 = v10 - 1;
        if ( (*v9 & 0x10000000) != 0 )
          v12 = (_QWORD *)*v12;
        *a3 = (struct DirectUI::Element *)v12[v14];
      }
    }
  }
LABEL_21:
  CValuePtr::Release(&v20);
  return (struct DirectUI::Element *)v5;
}
