/*
 * XREFs of ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x1805ACF54
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1805A98E4 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1805A99A0 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x1805ADB6C (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 */

__int64 __fastcall CXmlElement::SetComments(HDPA *this, struct CXmlElement *a2)
{
  int *v2; // rax
  int v5; // edi
  int i; // ebx
  _DWORD *Ptr; // r14
  int v8; // ebx
  HDPA v9; // rax
  struct _DPA *v10; // rcx
  int v11; // eax
  void (__fastcall ***v12)(PVOID, __int64); // rdi

  v2 = (int *)*((_QWORD *)a2 + 3);
  if ( v2 )
  {
    v5 = *v2;
    for ( i = *v2 - 1; i >= 0; --i )
    {
      Ptr = DPA_GetPtr(*((HDPA *)a2 + 3), i);
      if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)Ptr + 8LL))(Ptr) != 1 )
        break;
      if ( Ptr[2] != 8 )
        break;
    }
    v8 = i + 1;
    if ( v8 < v5 )
    {
      if ( this[1] || (v9 = DPA_Create(8), (this[1] = v9) != 0LL) )
      {
        while ( 1 )
        {
          v10 = (struct _DPA *)*((_QWORD *)a2 + 3);
          if ( v10 )
          {
            v11 = *(_DWORD *)v10;
          }
          else
          {
            v11 = 0;
            v10 = 0LL;
          }
          if ( v8 >= v11 )
            break;
          v12 = (void (__fastcall ***)(PVOID, __int64))DPA_DeletePtr(v10, v8);
          if ( DPA_InsertPtr(this[1], 0x7FFFFFFF, v12) == -1 )
          {
            if ( v12 )
              (**v12)(v12, 1LL);
          }
        }
      }
    }
  }
  return 0LL;
}
