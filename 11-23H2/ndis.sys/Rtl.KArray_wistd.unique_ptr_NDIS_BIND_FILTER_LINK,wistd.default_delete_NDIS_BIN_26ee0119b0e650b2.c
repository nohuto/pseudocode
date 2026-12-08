/*
 * XREFs of ?moveElements@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAAXKKK@Z
 * Callers:
 *     ??$AddBindingToSet@UNDIS_BIND_FILTER_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@@Z
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ??_G?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 */

NDIS_BIND_FILTER_LINK **__fastcall Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>,1>::moveElements(
        Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> >,1> *a1,
        unsigned int a2,
        unsigned int a3,
        int a4)
{
  NDIS_BIND_FILTER_LINK **result; // rax
  unsigned int v9; // esi
  unsigned int v10; // r12d
  __int64 i; // r8
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v12; // rdx
  unsigned int v13; // eax
  NDIS_BIND_FILTER_LINK *value; // rcx
  __int64 v15; // rdi
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v16; // rdx
  __int64 v17; // rsi
  unsigned int v18; // ebx
  unsigned int v19; // esi
  __int64 v20; // r8
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *p; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned int v24; // r14d
  __int64 v25; // r12
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rdi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  if ( a2 != a3 )
  {
    result = (NDIS_BIND_FILTER_LINK **)&retaddr;
    if ( a4 )
    {
      if ( a2 >= a3 )
      {
        v18 = a3;
        v19 = a2 - a3;
        if ( a3 < a2 )
        {
          v20 = a3;
          do
          {
            p = a1->_p;
            v22 = v18 + v19;
            v23 = v22;
            ++v18;
            result = (NDIS_BIND_FILTER_LINK **)p[v22].__ptr_.__value_;
            p[v23].__ptr_.__value_ = 0LL;
            p[v20++].__ptr_.__value_ = (NDIS_BIND_FILTER_LINK *)result;
          }
          while ( v18 < a2 );
        }
        v24 = a4 + a3;
        if ( v18 < v24 )
        {
          v25 = v18;
          do
          {
            wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>::`scalar deleting destructor'(&a1->_p[v18].__ptr_.__value_);
            v26 = a1->_p;
            v27 = v18 + v19;
            v28 = v27;
            ++v18;
            result = (NDIS_BIND_FILTER_LINK **)v26[v27].__ptr_.__value_;
            v26[v28].__ptr_.__value_ = 0LL;
            v26[v25++].__ptr_.__value_ = (NDIS_BIND_FILTER_LINK *)result;
          }
          while ( v18 < v24 );
        }
        if ( v18 < a2 + a4 )
        {
          v29 = v18;
          v30 = a2 + a4 - v18;
          v31 = v29;
          do
          {
            result = wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>::`scalar deleting destructor'(&a1->_p[v31++].__ptr_.__value_);
            --v30;
          }
          while ( v30 );
        }
      }
      else
      {
        v9 = a3 + a4;
        v10 = a3 - a2;
        for ( i = a3 + a4 - 1; (unsigned int)i >= a1->m_numElements; i = v9 - 1 )
        {
          v12 = a1->_p;
          v13 = v9 - v10;
          --v9;
          result = (NDIS_BIND_FILTER_LINK **)(v13 - 1);
          value = v12[(_QWORD)result].__ptr_.__value_;
          v12[(_QWORD)result].__ptr_.__value_ = 0LL;
          v12[i].__ptr_.__value_ = value;
        }
        if ( v9 > a3 )
        {
          do
          {
            v15 = v9 - 1;
            wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>::`scalar deleting destructor'(&a1->_p[v15].__ptr_.__value_);
            v16 = a1->_p;
            v17 = v9 - v10 - 1;
            result = (NDIS_BIND_FILTER_LINK **)v16[v17].__ptr_.__value_;
            v16[v17].__ptr_.__value_ = 0LL;
            v9 = v15;
            v16[v15].__ptr_.__value_ = (NDIS_BIND_FILTER_LINK *)result;
          }
          while ( (unsigned int)v15 > a3 );
        }
        while ( v9 > a2 )
        {
          result = wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>::`scalar deleting destructor'(&a1->_p[--v9].__ptr_.__value_);
        }
      }
    }
  }
  return result;
}
