/*
 * XREFs of IpGetAllLocalUnicastAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFillUnicastAddressRw
 *     IppGetAllLocalAddressParameters
 *     IppGetExternalScopeId
 */

__int64 __fastcall IpGetAllLocalUnicastAddressParameters(__int64 *a1)
{
  __int64 result; // rax
  void **v3; // rbx
  int ExternalScopeId; // eax
  int v5; // ecx
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // r10
  int v9; // eax
  __int64 v10; // xmm0_8
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+38h] [rbp-10h]
  void **v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  result = IppGetAllLocalAddressParameters(a1, 1, &v14);
  if ( (int)result >= 0 )
  {
    v3 = v14;
    if ( a1[5] )
    {
      v12 = 0LL;
      v13 = 0;
      v11 = 0LL;
      IppFillUnicastAddressRw((__int64)v14, (__int64)&v11);
      v8 = a1[5];
      v9 = v13;
      v10 = v12;
      *(_OWORD *)v8 = v11;
      *(_QWORD *)(v8 + 16) = v10;
      *(_DWORD *)(v8 + 24) = v9;
    }
    if ( a1[7] )
    {
      ExternalScopeId = IppGetExternalScopeId((unsigned int *)v3[1], *(const void **)v3[2]);
      v5 = *((_DWORD *)v3 + 26);
      LODWORD(v14) = ExternalScopeId;
      if ( v5 == 4 && !*((_DWORD *)v3[1] + 10) )
      {
        v5 = 3;
      }
      v6 = (_QWORD *)a1[7];
      HIDWORD(v14) = v5;
      *v6 = v14;
    }
    v7 = (_QWORD *)a1[9];
    if ( v7 )
    {
      *v7 = v3[8];
    }
    IppDereferenceLocalAddress((__int64)v3);
    return 0LL;
  }
  return result;
}
