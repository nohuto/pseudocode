/*
 * XREFs of x86BiosReadCmosPort
 * Callers:
 *     x86BiosReadIoSpace
 * Callees:
 *     x86BiosReadCmosPortByte
 */

__int64 __fastcall x86BiosReadCmosPort(int a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  __int64 v5; // rdx
  unsigned int CmosPortByte; // edi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r8

  v4 = (unsigned __int16)a2;
  CmosPortByte = (unsigned __int8)x86BiosReadCmosPortByte((unsigned __int16)a2, a2, a3);
  if ( a1 > 0 )
  {
    CmosPortByte |= (unsigned __int8)x86BiosReadCmosPortByte((unsigned int)(v4 + 1), v5, v7) << 8;
    if ( a1 > 1 )
    {
      v10 = (unsigned __int8)x86BiosReadCmosPortByte((unsigned int)(v4 + 3), v8, v9) << 8;
      CmosPortByte |= (v10 | (unsigned __int8)x86BiosReadCmosPortByte((unsigned int)(v4 + 2), v11, v12)) << 16;
    }
  }
  return CmosPortByte;
}
