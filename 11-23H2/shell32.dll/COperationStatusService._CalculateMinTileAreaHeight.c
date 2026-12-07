/*
 * XREFs of ?_CalculateMinTileAreaHeight@COperationStatusService@@AEAAHXZ
 * Callers:
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AEAAXPEAUtagMINMAXINFO@@@Z
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::_CalculateMinTileAreaHeight(COperationStatusService *this)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  _DWORD *Children; // rax
  _DWORD *v6; // r14
  __int64 v7; // rsi
  int v8; // edx
  _DWORD *v9; // rbx
  __int64 v10; // rbx
  __int64 DesiredSize; // r13
  unsigned __int16 v12; // ax
  __int64 v13; // rbx
  __int64 v14; // rbp
  int v15; // ecx
  __int64 v17; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  v17 = 0LL;
  v2 = *((_QWORD *)this + 29);
  v3 = StrToID((__int64)L"eltTileArea");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, (__int64)&v17);
  v6 = Children;
  if ( Children )
  {
    v7 = 0LL;
    v8 = *Children;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v8 & 0x10000000) != 0 )
        {
          v9 = (_DWORD *)*((_QWORD *)v6 + 1);
        }
        else
        {
          v9 = v6 + 2;
        }
        v10 = *(_QWORD *)&v9[2 * v7];
        if ( v10 && (unsigned int)DirectUI::Element::GetLayoutPos(v10) != -3 )
        {
          DesiredSize = DirectUI::Element::GetDesiredSize(v10);
          v12 = StrToID((__int64)L"eltDivider");
          v13 = DirectUI::Element::FindDescendent(v10, v12);
          v14 = DirectUI::Element::GetDesiredSize(v13);
          if ( (unsigned int)DirectUI::Element::GetLayoutPos(v13) == -3 )
          {
            v15 = 0;
          }
          else
          {
            v15 = *(_DWORD *)(v14 + 4);
          }
          if ( *(_DWORD *)(DesiredSize + 4) - v15 > (int)v1 )
          {
            v1 = *(_DWORD *)(DesiredSize + 4) - v15;
          }
        }
        v7 = (unsigned int)(v7 + 1);
        v8 = *v6;
      }
      while ( (unsigned int)v7 < (*v6 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release((CValuePtr *)&v17);
  return v1;
}
