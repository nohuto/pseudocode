/*
 * XREFs of ?ConstructLocalToGlobalTransform@CInteractionProcessor@@AEAA?AUD2DMatrix@@PEAV?$DynArray@UAxisWithType@@$0A@@@@Z
 * Callers:
 *     ??$CalculateHandledInteractions@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3333AEBU?$_tlgWrapperByVal@$03@@444444444@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::CanAddThisColumnVectorToMatrix
 *     _anonymous_namespace_::ConvertVectorArrayToMatrix
 *     _tlgKeywordOn
 */

int *__fastcall CInteractionProcessor::ConstructLocalToGlobalTransform(__int64 *a1, _D3DMATRIX *a2, __int64 *a3)
{
  int v3; // eax
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // rdi
  __int64 v10; // rbx
  __int64 v11; // r15
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  D3DVALUE _33; // [rsp+A8h] [rbp-80h] BYREF
  D3DVALUE _32; // [rsp+ACh] [rbp-7Ch] BYREF
  D3DVALUE _31; // [rsp+B0h] [rbp-78h] BYREF
  D3DVALUE _23; // [rsp+B4h] [rbp-74h] BYREF
  D3DVALUE _22; // [rsp+B8h] [rbp-70h] BYREF
  D3DVALUE _21; // [rsp+BCh] [rbp-6Ch] BYREF
  D3DVALUE _13; // [rsp+C0h] [rbp-68h] BYREF
  D3DVALUE _12; // [rsp+C4h] [rbp-64h] BYREF
  D3DVALUE _11; // [rsp+C8h] [rbp-60h] BYREF
  int v28; // [rsp+CCh] [rbp-5Ch] BYREF
  __int64 *v29; // [rsp+D0h] [rbp-58h] BYREF
  int v30; // [rsp+D8h] [rbp-50h]
  __int64 v31; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-40h] BYREF
  __int64 v33; // [rsp+F0h] [rbp-38h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-30h] BYREF
  _OWORD v35[2]; // [rsp+100h] [rbp-28h] BYREF
  int v36; // [rsp+120h] [rbp-8h]

  v3 = *((_DWORD *)a3 + 6);
  v4 = 0LL;
  v36 = 0;
  v5 = v3 - 1;
  v6 = v5;
  memset(v35, 0, sizeof(v35));
  if ( v5 >= 0 )
  {
    v10 = 16LL * v5;
    do
    {
      if ( (unsigned int)v4 >= 3 )
      {
        break;
      }
      v11 = *a3;
      v12 = *(_DWORD *)(v10 + *a3 + 8);
      v29 = *(__int64 **)(v10 + *a3);
      v30 = v12;
      if ( anonymous_namespace_::CanAddThisColumnVectorToMatrix((__int64)v35, v4, (__int64)&v29) )
      {
        v13 = 3 * v4;
        v14 = *(_DWORD *)(v10 + v11 + 8);
        v4 = (unsigned int)(v4 + 1);
        *(_QWORD *)((char *)v35 + 4 * v13) = *(_QWORD *)(v10 + v11);
        *((_DWORD *)v35 + v13 + 2) = v14;
      }
      v10 -= 16LL;
      --v6;
    }
    while ( v6 >= 0 );
  }
  anonymous_namespace_::ConvertVectorArrayToMatrix((__int64)a2, (int *)v35);
  if ( (unsigned int)dword_1803E37D0 > 4 && tlgKeywordOn((__int64)&dword_1803E37D0, 2LL) )
  {
    _33 = a2->_33;
    _32 = a2->_32;
    _31 = a2->_31;
    _23 = a2->_23;
    _22 = a2->_22;
    _21 = a2->_21;
    _13 = a2->_13;
    _12 = a2->_12;
    _11 = a2->_11;
    v28 = *((_DWORD *)a1 + 197);
    v31 = a1[60];
    v32 = a1[40];
    v33 = a1[20];
    v34 = *a1;
    v29 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v15,
      byte_18037EB1D,
      v16,
      v17,
      (__int64)&v29,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v28,
      (__int64)&_11,
      (__int64)&_12,
      (__int64)&_13,
      (__int64)&_21,
      (__int64)&_22,
      (__int64)&_23,
      (__int64)&_31,
      (__int64)&_32,
      (__int64)&_33);
  }
  return (int *)a2;
}
