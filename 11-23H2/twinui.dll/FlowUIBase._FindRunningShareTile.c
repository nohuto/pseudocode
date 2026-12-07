/*
 * XREFs of ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

struct DirectUI::Element *__fastcall FlowUIBase::_FindRunningShareTile(
        FlowUIBase *this,
        const struct _GUID *a2,
        struct DirectUI::Element **a3)
{
  __int64 v5; // r13
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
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
  __int64 v20; // [rsp+70h] [rbp+18h] BYREF
  __int64 v21; // [rsp+78h] [rbp+20h]

  if ( a3 )
  {
    *a3 = 0LL;
  }
  v5 = 0LL;
  v20 = 0LL;
  v6 = StrToID((__int64)L"ilProgress");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, (__int64)&v20);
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
        {
          v15 = (_QWORD *)*v12;
        }
        else
        {
          v15 = v12;
        }
        v21 = v15[v13];
        v16 = element_cast<ProgressTile>(v21);
        v17 = *(_QWORD *)(v16 + 384) - *(_QWORD *)&a2->Data1;
        if ( !v17 )
        {
          v17 = *(_QWORD *)(v16 + 392) - *(_QWORD *)a2->Data4;
        }
        if ( !v17 )
        {
          v5 = v21;
          if ( a3 )
          {
            break;
          }
        }
        ++v10;
        ++v13;
        if ( v10 >= v11 )
        {
          goto LABEL_21;
        }
      }
      if ( v11 > 1 )
      {
        if ( v10 )
        {
          v14 = v10 - 1;
        }
        if ( (*v9 & 0x10000000) != 0 )
        {
          v12 = (_QWORD *)*v12;
        }
        *a3 = (struct DirectUI::Element *)v12[v14];
      }
    }
  }
LABEL_21:
  CValuePtr::Release((CValuePtr *)&v20);
  return (struct DirectUI::Element *)v5;
}
