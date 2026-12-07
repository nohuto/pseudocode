/*
 * XREFs of AlpcpCaptureSecurityAttribute32
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     AlpcpCaptureSecurityAttributeInternal
 */

__int64 __fastcall AlpcpCaptureSecurityAttribute32(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v4; // rax
  __int64 v5; // xmm0_8
  int v6; // eax
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp-28h]
  struct _SECURITY_QUALITY_OF_SERVICE v9; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v8 = *(_DWORD *)a2;
  v10 = *(int *)(a2 + 8);
  v4 = (__int64 *)*(unsigned int *)(a2 + 4);
  if ( (_DWORD)v4 )
  {
    v5 = *v4;
    v6 = *(_DWORD *)(*(unsigned int *)(a2 + 4) + 8LL);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 260);
    v6 = *(_DWORD *)(a1 + 268);
  }
  *(_DWORD *)&v9.ContextTrackingMode = v6;
  *(_QWORD *)&v9.Length = v5;
  result = AlpcpCaptureSecurityAttributeInternal((unsigned __int64 *)a1, v8, &v9, &v10, a3);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a2 + 8) = v10;
  }
  return result;
}
