/*
 * XREFs of ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1805AFD0C
 * Callers:
 *     ?_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z @ 0x1805AF848 (-_WriteAttributes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1805AFD0C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z @ 0x1805AFE30 (-_WritePropAttributeString@PropsToXmlEngine@@IEAAJPEBG00@Z.c)
 *     ?_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z @ 0x1805AFFC8 (-_WritePropvarText@PropsToXmlEngine@@IEAAJPEAUtagPROPVARIANT@@H@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1805B0228 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B575C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z @ 0x1805AD7E4 (-WriteHeaderComments@CXmlElement@@QEAAJPEAUIXmlWriter@@@Z.c)
 *     ?_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z @ 0x1805AFA48 (-_WriteItemStartElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@PEBG1@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x1805AFD0C (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 */

int __fastcall PropsToXmlEngine::_WritePendingElement(struct IXmlWriter **this, struct CXPContext **a2)
{
  int result; // eax
  struct CXPContext *v5; // rdx
  CXmlElement *v6; // rcx
  struct CXPContext *v7; // rax
  int v8; // ecx
  const WCHAR *v9; // rbx
  PWSTR v10; // rax
  PWSTR v11; // rsi
  size_t v12; // r9
  const unsigned __int16 *v13; // r8
  unsigned __int16 *v14; // r9
  unsigned __int16 v15[264]; // [rsp+20h] [rbp-238h] BYREF

  result = 0;
  if ( a2[3] )
  {
    v5 = *a2;
    if ( v5 )
    {
      result = PropsToXmlEngine::_WritePendingElement((PropsToXmlEngine *)this, v5);
      if ( result < 0 )
        goto LABEL_20;
    }
    v6 = a2[2];
    if ( v6 )
    {
      result = CXmlElement::WriteHeaderComments(v6, this[1]);
      if ( result < 0 )
        goto LABEL_20;
    }
    v7 = a2[3];
    v8 = *((_DWORD *)v7 + 2);
    if ( v8 != 2 && v8 != 4 && v8 != 5 && v8 != 6 )
    {
      if ( v8 != 7 )
      {
        result = -2147418113;
        goto LABEL_20;
      }
      v7 = (struct CXPContext *)*((_QWORD *)v7 + 2);
    }
    v9 = (const WCHAR *)*((_QWORD *)v7 + 2);
    v10 = StrChrW(v9, 0x3Au);
    v11 = v10;
    if ( v10 )
    {
      v12 = v10 - v9;
      if ( v12 >= 0x104 )
      {
        result = -2147467259;
LABEL_20:
        a2[3] = 0LL;
        return result;
      }
      result = StringCchCopyNW(v15, 0x104uLL, v9, v12);
      if ( result < 0 )
        goto LABEL_20;
      v13 = v11 + 1;
      v14 = v15;
    }
    else
    {
      v14 = 0LL;
      v13 = v9;
    }
    result = PropsToXmlEngine::_WriteItemStartElement((PropsToXmlEngine *)this, a2, v13, v14);
    goto LABEL_20;
  }
  return result;
}
