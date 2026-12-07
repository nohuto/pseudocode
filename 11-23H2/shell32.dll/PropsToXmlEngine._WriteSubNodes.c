/*
 * XREFs of ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z
 * Callees:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@@Z
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 *     ?FindMappedChild@CXmlElement@@QEAAPEAVCMappedXmlElement@@PEBUXMLPROP_ITEM@@PEBGPEAH@Z
 *     ?GetCurrentIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z
 *     ?SetIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@I@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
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
  unsigned int v20; // ecx
  int CurrentIndex; // eax
  unsigned int v22; // edi
  unsigned int v24; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  if ( !v7 || (v8 = *(int **)(v7 + 24)) == 0LL || (v9 = *v8, v10 = 0, *v8 <= 0) )
  {
LABEL_18:
    if ( *((_DWORD *)a2 + 2) == 6 )
    {
      v13 = (const struct XMLPROP_ITEM *)*((_QWORD *)a2 + 4);
    }
    else
    {
      if ( *((_DWORD *)a2 + 2) != 7 )
      {
        return (unsigned int)v4;
      }
      v13 = *(const struct XMLPROP_ITEM **)(*((_QWORD *)a2 + 2) + 32LL);
    }
    if ( !v13 )
    {
      return (unsigned int)v4;
    }
    while ( 1 )
    {
      if ( v4 < 0 )
      {
        return (unsigned int)v4;
      }
      if ( ((*((_DWORD *)v13 + 2) - 2) & 0xFFFFFFFD) == 0 )
      {
        v14 = *(CXmlElement **)(*(_QWORD *)this + 16LL);
        if ( !v14 || !CXmlElement::FindMappedChild(v14, v13, a3, a4) )
        {
          goto LABEL_27;
        }
      }
      if ( (unsigned int)(*((_DWORD *)v13 + 2) - 6) <= 1 )
      {
        v16 = *(CXmlElement **)(*(_QWORD *)this + 16LL);
        if ( !v16 || !CXmlElement::FindMappedChild(v16, v13, a3, a4) )
        {
          break;
        }
      }
      if ( *((_DWORD *)v13 + 2) == 5 )
      {
        v15 = PropsToXmlEngine::_WriteRemainingOpenProps(this, v13);
        goto LABEL_51;
      }
LABEL_52:
      v13 = *(const struct XMLPROP_ITEM **)v13;
      if ( !v13 )
      {
        return (unsigned int)v4;
      }
    }
    if ( *((_DWORD *)v13 + 2) != 6 )
    {
      v17 = *((_DWORD *)v13 + 8) == 1;
LABEL_35:
      v18 = *(CXmlIndexMap ***)this;
      if ( v17 )
      {
        v24 = 0;
        v19 = v18[8];
        if ( v19 )
        {
          CurrentIndex = CXmlIndexMap::GetCurrentIndex(v19, v13, (unsigned __int8 *)&v24);
          if ( CurrentIndex >= 0 )
          {
            v20 = v24;
            goto LABEL_40;
          }
        }
        else
        {
          v20 = -1;
          CurrentIndex = 0;
          v24 = -1;
LABEL_40:
          if ( v20 == -1 )
          {
            CurrentIndex = PropsToXmlEngine::_WriteNode(this, v13, 0LL, 0, 0LL);
          }
        }
      }
      else
      {
        CurrentIndex = CXPContext::GetNextIndex(v18, v13, &v24);
        if ( CurrentIndex >= 0 )
        {
          v22 = v24;
          do
          {
            CurrentIndex = PropsToXmlEngine::_WriteNode(this, v13, 0LL, v22++, 0LL);
          }
          while ( CurrentIndex >= 0 );
          v24 = v22;
        }
      }
      v4 = 0;
      if ( CurrentIndex != -2147319765 )
      {
        v4 = CurrentIndex;
      }
      goto LABEL_52;
    }
    if ( *((_QWORD *)v13 + 3) )
    {
      v17 = *((_DWORD *)v13 + 10) == 1;
      goto LABEL_35;
    }
LABEL_27:
    v15 = PropsToXmlEngine::_WriteNode(this, v13, 0LL, 0, 0LL);
LABEL_51:
    v4 = v15;
    goto LABEL_52;
  }
  do
  {
    if ( v4 < 0 )
    {
      return (unsigned int)v4;
    }
    Ptr = DPA_GetPtr(*(HDPA *)(*(_QWORD *)(*(_QWORD *)this + 16LL) + 24LL), v10);
    if ( (*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(Ptr) == 5 )
    {
      v12 = (const struct XMLPROP_ITEM *)*((_QWORD *)Ptr + 4);
      if ( *((_DWORD *)a2 + 2) == 6 )
      {
        if ( !*((_QWORD *)a2 + 3) )
        {
          goto LABEL_11;
        }
      }
      else if ( *((_DWORD *)a2 + 2) != 7 )
      {
LABEL_11:
        if ( v4 >= 0 )
        {
          v4 = PropsToXmlEngine::_WriteNode(
                 this,
                 v12,
                 *((const unsigned __int16 **)Ptr + 5),
                 *((_DWORD *)Ptr + 12),
                 (struct CXmlElement *)Ptr);
          if ( v4 == -2147319765 )
          {
            v4 = 0;
          }
        }
        goto LABEL_16;
      }
      v4 = CXPContext::SetIndex(
             *(CByteHashTable ***)this,
             *((const struct XMLPROP_ITEM **)Ptr + 4),
             *((_DWORD *)Ptr + 12));
      goto LABEL_11;
    }
    v4 = PropsToXmlEngine::_WritePendingElement((struct IXmlWriter **)this, *(struct CXPContext ***)this);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 24LL))(Ptr, *((_QWORD *)this + 1));
    }
LABEL_16:
    ++v10;
  }
  while ( v10 < v9 );
  if ( v4 >= 0 )
  {
    goto LABEL_18;
  }
  return (unsigned int)v4;
}
