/*
 * XREFs of PortPassThroughValidate
 * Callers:
 *     PortPassThroughSendAsync
 * Callees:
 *     __security_check_cookie
 *     PortPassThroughGetDataBuffer
 *     PortPassThroughNormalize
 *     PortPassThroughValidateNormalizedRequest
 *     PortpPassThroughZeroUnusedBuffers
 */

__int64 __fastcall PortPassThroughValidate(
        __int64 a1,
        _IRP *a2,
        char a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int16 *a6)
{
  unsigned __int16 *v6; // rdi
  int v11; // ebx
  int DataBuffer; // eax
  __int64 v13; // rdx
  _OWORD v15[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h]

  v6 = (unsigned __int16 *)v15;
  v15[0] = 0LL;
  if ( a6 )
  {
    v6 = a6;
  }
  memset(&v15[1], 0, 32);
  v16 = 0LL;
  v11 = PortPassThroughNormalize((__int64)v6, a2);
  if ( v11 >= 0 )
  {
    v11 = PortPassThroughValidateNormalizedRequest(v6, (__int64)a2, a3);
    if ( v11 >= 0 )
    {
      PortpPassThroughZeroUnusedBuffers((__int64)a2);
      DataBuffer = PortPassThroughGetDataBuffer((__int64)v6, (__int64)a2, a3);
      if ( (*(_DWORD *)(a1 + 152) & DataBuffer) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      v13 = *((unsigned int *)v6 + 3);
      if ( (_DWORD)v13 )
      {
        if ( (unsigned int)(((unsigned __int64)(DataBuffer & 0xFFF) + v13 + 4095) >> 12) > a4 || (unsigned int)v13 > a5 )
        {
          return (unsigned int)-1073741811;
        }
      }
    }
  }
  return (unsigned int)v11;
}
