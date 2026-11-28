/*
 * XREFs of ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180517D84
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x1805176A8 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z @ 0x180511BD8 (-FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z.c)
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x180511D7C (-GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x18051213C (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z @ 0x180514CA8 (-SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z.c)
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z @ 0x180517684 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x18051786C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180517BC0 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall PropsToXmlEngine::_WriteSubNodes(
        PropsToXmlEngine *this,
        const struct XMLPROP_ITEM *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  int v4; // edi
  __int64 v7; // rax
  int *v8; // rax
  int v9; // r12d
  int v10; // ebp
  PVOID Ptr; // r14
  const struct XMLPROP_ITEM *v12; // r15
  const struct XMLPROP_ITEM *v13; // rbx
  CXmlElement *v14; // rcx
  int v15; // eax
  CXmlElement *v16; // rcx
  bool v17; // zf
  CXmlIndexMap **v18; // rcx
  CXmlIndexMap *v19; // rcx
  int CurrentIndex; // eax
  unsigned int v21; // edi
  unsigned int v23; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  if ( !v7 )
    goto LABEL_16;
  v8 = *(int **)(v7 + 24);
  if ( !v8 )
    goto LABEL_16;
  v9 = *v8;
  v10 = 0;
  if ( *v8 <= 0 )
    goto LABEL_16;
  do
  {
    if ( v4 < 0 )
      return (unsigned int)v4;
    Ptr = DPA_GetPtr(*(HDPA *)(*(_QWORD *)(*(_QWORD *)this + 16LL) + 24LL), (unsigned int)v10);
    if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr) == 5 )
    {
      v12 = (const struct XMLPROP_ITEM *)*((_QWORD *)Ptr + 4);
      if ( (*((_DWORD *)a2 + 2) != 6 || !*((_QWORD *)a2 + 3)) && *((_DWORD *)a2 + 2) != 7
        || (v4 = CXPContext::SetIndex(
                   *(CByteHashTable ***)this,
                   *((const struct XMLPROP_ITEM **)Ptr + 4),
                   *((_DWORD *)Ptr + 12)),
            v4 >= 0) )
      {
        v4 = PropsToXmlEngine::_WriteNode(
               this,
               v12,
               *((const unsigned __int16 **)Ptr + 5),
               *((_DWORD *)Ptr + 12),
               (struct CXmlElement *)Ptr);
        if ( v4 == -2147319765 )
          v4 = 0;
      }
    }
    else
    {
      v4 = PropsToXmlEngine::_WritePendingElement((struct IXmlWriter **)this, *(struct CXPContext ***)this);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 24LL))(Ptr, *((_QWORD *)this + 1));
    }
    ++v10;
  }
  while ( v10 < v9 );
  if ( v4 >= 0 )
  {
LABEL_16:
    if ( *((_DWORD *)a2 + 2) == 6 )
    {
      v13 = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4);
    }
    else
    {
      if ( *((_DWORD *)a2 + 2) != 7 )
        return (unsigned int)v4;
      v13 = *(const struct XMLPROP_ITEM **)(*((_QWORD *)a2 + 2) + 32LL);
    }
    if ( v13 )
    {
      while ( 1 )
      {
        if ( v4 < 0 )
          return (unsigned int)v4;
        if ( ((*((_DWORD *)v13 + 2) - 2) & 0xFFFFFFFD) == 0 )
        {
          v14 = *(CXmlElement **)(*(_QWORD *)this + 16LL);
          if ( !v14 || !CXmlElement::FindMappedChild(v14, v13, a3, a4) )
            goto LABEL_25;
        }
        if ( (unsigned int)(*((_DWORD *)v13 + 2) - 6) <= 1 )
        {
          v16 = *(CXmlElement **)(*(_QWORD *)this + 16LL);
          if ( !v16 || !CXmlElement::FindMappedChild(v16, v13, a3, a4) )
            break;
        }
        if ( *((_DWORD *)v13 + 2) == 5 )
        {
          v15 = PropsToXmlEngine::_WriteRemainingOpenProps((struct CXPContext **)this, v13);
          goto LABEL_48;
        }
LABEL_49:
        v13 = *(const struct XMLPROP_ITEM **)v13;
        if ( !v13 )
          return (unsigned int)v4;
      }
      if ( *((_DWORD *)v13 + 2) != 6 )
      {
        v17 = *((_DWORD *)v13 + 8) == 1;
LABEL_33:
        v18 = *(CXmlIndexMap ***)this;
        if ( v17 )
        {
          v23 = 0;
          v19 = v18[8];
          if ( !v19 )
          {
            v23 = -1;
            goto LABEL_38;
          }
          CurrentIndex = CXmlIndexMap::GetCurrentIndex(v19, v13, (unsigned __int8 *)&v23);
          if ( CurrentIndex >= 0 && v23 == -1 )
LABEL_38:
            CurrentIndex = PropsToXmlEngine::_WriteNode(this, v13, 0LL, 0, 0LL);
        }
        else
        {
          CurrentIndex = CXPContext::GetNextIndex(v18, v13, &v23);
          if ( CurrentIndex >= 0 )
          {
            v21 = v23;
            do
              CurrentIndex = PropsToXmlEngine::_WriteNode(this, v13, 0LL, v21++, 0LL);
            while ( CurrentIndex >= 0 );
            v23 = v21;
          }
        }
        v4 = 0;
        if ( CurrentIndex != -2147319765 )
          v4 = CurrentIndex;
        goto LABEL_49;
      }
      if ( *((_QWORD *)v13 + 3) )
      {
        v17 = *((_DWORD *)v13 + 10) == 1;
        goto LABEL_33;
      }
LABEL_25:
      v15 = PropsToXmlEngine::_WriteNode(this, v13, 0LL, 0, 0LL);
LABEL_48:
      v4 = v15;
      goto LABEL_49;
    }
  }
  return (unsigned int)v4;
}
