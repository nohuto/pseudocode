/*
 * XREFs of ?SetCofuncModeSet@DMMVIDPNTARGET@@QEAAJPEAVDMMVIDPNTARGETMODESET@@@Z
 * Callers:
 *     ?AssignTargetModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IQEAUD3DKMDT_HVIDPNTARGETMODESET__@@@Z
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     ?FindByValue@?$Set@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?PinMode@DMMVIDPNTARGETMODESET@@QEAAJI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

__int64 __fastcall DMMVIDPNTARGET::SetCofuncModeSet(DMMVIDPNTARGET *this, struct DMMVIDPNTARGETMODESET *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // r11
  _QWORD *v12; // rdx
  _QWORD *v13; // rax

  if ( *((struct DMMVIDPNTARGETMODESET **)a2 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)a2 + 48) )
  {
    v8 = -1071774967;
LABEL_13:
    WdLogSingleEntry2(2LL, (__int64)a2, *((unsigned int *)this + 6));
    return v8;
  }
  if ( a2 != *((struct DMMVIDPNTARGETMODESET **)this + 14) )
  {
    v8 = -1071774928;
    goto LABEL_13;
  }
  v4 = *(_QWORD *)(*((_QWORD *)this + 13) + 144LL);
  if ( v4 )
  {
    v9 = Set<DMMVIDPNTARGETMODE>::FindByValue((__int64)a2 + 24, v4);
    if ( !v9 )
    {
      return 3223192338LL;
    }
    DMMVIDPNTARGETMODESET::PinMode(a2, *(_DWORD *)(v9 + 24));
  }
  *(_BYTE *)(*((_QWORD *)this + 13) + 136LL) = 0;
  if ( (unsigned __int64)*(int *)(*((_QWORD *)this + 13) + 96LL) > 1 )
  {
    v10 = *((_QWORD *)this + 13);
    if ( !DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
            *((_QWORD *)this + 15),
            v10) )
    {
      v12 = *(_QWORD **)(v11 + 24);
      v13 = (_QWORD *)(v10 + 8);
      if ( *v12 != v11 + 16 )
      {
        __fastfail(3u);
      }
      *v13 = v11 + 16;
      *(_QWORD *)(v10 + 16) = v12;
      *v12 = v13;
      *(_QWORD *)(v11 + 24) = v13;
      ++*(_QWORD *)(v11 + 32);
    }
  }
  v5 = *((_QWORD *)this + 13);
  if ( v5 && a2 != (struct DMMVIDPNTARGETMODESET *)v5 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v5 + 88));
  }
  *((_QWORD *)this + 13) = a2;
  v6 = *((_QWORD *)this + 14);
  if ( v6 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v6 + 88));
  }
  *((_QWORD *)this + 14) = 0LL;
  return 0LL;
}
