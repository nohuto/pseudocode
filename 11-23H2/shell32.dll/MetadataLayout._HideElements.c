/*
 * XREFs of ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z
 * Callers:
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall MetadataLayout::_HideElements(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        unsigned int a5)
{
  _UNKNOWN **result; // rax
  int v6; // ecx
  __int64 v7; // rdi
  _QWORD *v11; // rbx
  int v12; // ecx
  _QWORD *v13; // rax
  _QWORD *v14; // r9
  __int64 v15; // [rsp+20h] [rbp-28h]
  __int64 v16; // [rsp+28h] [rbp-20h]
  __int64 v17; // [rsp+30h] [rbp-18h]
  __int64 v18; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  v6 = *a3;
  v7 = 0LL;
  if ( (*a3 & 0xFFFFFFF) != 0 )
  {
    v11 = a3 + 2;
    do
    {
      v12 = v6 & 0x10000000;
      if ( v12 )
      {
        v13 = (_QWORD *)*v11;
      }
      else
      {
        v13 = v11;
      }
      if ( v13[v7] )
      {
        if ( v12 )
        {
          v14 = (_QWORD *)*v11;
        }
        else
        {
          v14 = v11;
        }
        LODWORD(v18) = 0;
        LODWORD(v17) = 0;
        LODWORD(v16) = 0;
        LODWORD(v15) = 0;
        DirectUI::Layout::UpdateLayoutRect(a2, a4, a5, v14[v7], v15, v16, v17, v18);
      }
      v6 = *a3;
      v7 = (unsigned int)(v7 + 1);
      result = (_UNKNOWN **)(*a3 & 0xFFFFFFF);
    }
    while ( (unsigned int)v7 < (unsigned int)result );
  }
  return result;
}
