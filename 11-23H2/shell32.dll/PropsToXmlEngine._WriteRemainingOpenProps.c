/*
 * XREFs of ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 * Callers:
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z
 * Callees:
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z
 *     ?_CollectWrittenNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_Search
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PropsToXmlEngine::_WriteRemainingOpenProps(PropsToXmlEngine *this, const struct XMLPROP_ITEM *a2)
{
  int v4; // ebx
  _QWORD *i; // rdi
  struct _DPA *v6; // rax
  _QWORD *j; // rdx
  unsigned int k; // r14d
  void *pFind; // [rsp+30h] [rbp-20h] BYREF
  HDPA hdpa; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-10h] BYREF

  v4 = 0;
  for ( i = *(_QWORD **)this; !i[7]; i = (_QWORD *)*i )
  {
    ;
  }
  if ( i[5] )
  {
    v6 = DPA_Create(10);
    hdpa = v6;
    if ( v6 )
    {
      for ( j = *(_QWORD **)this; !j[7]; j = (_QWORD *)*j )
      {
        ;
      }
      v4 = PropsToXmlEngine::_CollectExplicitlyMappedNamedProps((__int64)this, j[1], &hdpa);
      if ( v4 >= 0 )
      {
        v4 = PropsToXmlEngine::_CollectWrittenNamedProps((__int64)this, (__int64)a2, &hdpa);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)i[5] + 40LL))(i[5], &v12);
          for ( k = 0; v4 >= 0; ++k )
          {
            if ( k >= v12 )
            {
              break;
            }
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(*(_QWORD *)i[5] + 48LL))(i[5], k, &pFind);
            if ( v4 >= 0 )
            {
              if ( DPA_Search(hdpa, pFind, 0, (PFNDACOMPARE)_CompareStr, 0LL, 0) < 0 )
              {
                v4 = PropsToXmlEngine::_WriteNode(this, a2, (const unsigned __int16 *)pFind, 0, 0LL, 1);
              }
              SysFreeString((BSTR)pFind);
            }
          }
        }
      }
      v6 = hdpa;
    }
    else
    {
      v4 = -2147024882;
    }
    if ( v6 )
    {
      DPA_DestroyCallback(
        v6,
        (PFNDAENUMCALLBACK)CDPA_Base<unsigned short const,CTContainer_PolicyUnOwned<unsigned short const>>::_StandardDestroyCB,
        0LL);
      hdpa = 0LL;
      DPA_Destroy(0LL);
    }
  }
  return (unsigned int)v4;
}
