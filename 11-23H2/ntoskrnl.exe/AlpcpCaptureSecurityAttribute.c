/*
 * XREFs of AlpcpCaptureSecurityAttribute
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     AlpcpCaptureSecurityAttributeInternal
 */

__int64 __fastcall AlpcpCaptureSecurityAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // xmm0_8
  int v7; // eax
  __int64 result; // rax
  struct _SECURITY_QUALITY_OF_SERVICE *v9; // r8
  int v10; // [rsp+30h] [rbp-28h]
  struct _SECURITY_QUALITY_OF_SERVICE v11; // [rsp+40h] [rbp-18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  if ( KeGetCurrentThread()->PreviousMode )
  {
    v10 = *(_DWORD *)a2;
    v12 = *(_QWORD *)(a2 + 16);
    v5 = *(_QWORD *)(a2 + 8);
    if ( v5 )
    {
      if ( v5 >= 0x7FFFFFFF0000LL )
      {
        v5 = 0x7FFFFFFF0000LL;
      }
      v6 = *(_QWORD *)v5;
      v7 = *(_DWORD *)(v5 + 8);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 260);
      v7 = *(_DWORD *)(a1 + 268);
    }
    *(_DWORD *)&v11.ContextTrackingMode = v7;
    *(_QWORD *)&v11.Length = v6;
    result = AlpcpCaptureSecurityAttributeInternal((unsigned __int64 *)a1, v10, &v11, &v12, a3);
    if ( (int)result >= 0 )
    {
      *(_QWORD *)(a2 + 16) = v12;
    }
  }
  else
  {
    v9 = *(struct _SECURITY_QUALITY_OF_SERVICE **)(a2 + 8);
    if ( !v9 )
    {
      v9 = (struct _SECURITY_QUALITY_OF_SERVICE *)(a1 + 260);
    }
    return AlpcpCaptureSecurityAttributeInternal((unsigned __int64 *)a1, *(_DWORD *)a2, v9, (_QWORD *)(a2 + 16), a3);
  }
  return result;
}
