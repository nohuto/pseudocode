/*
 * XREFs of CdcCallback @ 0x1C002D6F0
 * Callers:
 *     <none>
 * Callees:
 *     BuildInterfaceList @ 0x1C002CDD0 (BuildInterfaceList.c)
 *     CountNonLeafNodes @ 0x1C002DA04 (CountNonLeafNodes.c)
 *     CreateFunctionDescriptorArray @ 0x1C002DA74 (CreateFunctionDescriptorArray.c)
 *     DestroyFunctionDescriptorArray @ 0x1C002DAEC (DestroyFunctionDescriptorArray.c)
 *     DestroyInterfaceList @ 0x1C002DBC4 (DestroyInterfaceList.c)
 *     GetCdcFlags @ 0x1C002DDA0 (GetCdcFlags.c)
 *     GroupInterfacesByFunction @ 0x1C002DEF8 (GroupInterfacesByFunction.c)
 *     PopulateFunctionDescriptorArray @ 0x1C002E460 (PopulateFunctionDescriptorArray.c)
 */

__int64 __fastcall CdcCallback(int a1, unsigned __int16 *a2, _QWORD *a3, _DWORD *a4, __int64 a5, __int64 a6)
{
  int CdcFlags; // ebx
  unsigned __int8 v11; // al
  __int64 v12; // rcx
  int v13; // edi
  int v14; // r8d
  __int64 v15; // rsi
  int v16; // eax
  __int64 v17; // rcx
  _BYTE v19[8]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-10h] BYREF

  LODWORD(v20) = 0;
  CdcFlags = GetCdcFlags(a6, &v20);
  if ( CdcFlags >= 0 )
  {
    v21[1] = v21;
    v21[0] = v21;
    CdcFlags = BuildInterfaceList(a2, (__int64)v21);
    if ( CdcFlags >= 0 )
    {
      CdcFlags = GroupInterfacesByFunction(v21, (unsigned int)v20);
      if ( CdcFlags >= 0 )
      {
        v11 = CountNonLeafNodes(v21);
        v13 = v11;
        if ( !v11 )
        {
          *a3 = 0LL;
          *a4 = 0;
          goto LABEL_12;
        }
        v20 = 0LL;
        LOBYTE(v12) = v11;
        CdcFlags = CreateFunctionDescriptorArray(v12, &v20);
        if ( CdcFlags >= 0 )
        {
          v15 = v20;
          v19[0] = 0;
          LOBYTE(v14) = v13;
          v16 = PopulateFunctionDescriptorArray(a1, (unsigned int)v21, v14, v20, (__int64)v19);
          LOBYTE(v17) = v19[0];
          CdcFlags = v16;
          if ( v16 >= 0 )
          {
            if ( v19[0] == (_BYTE)v13 )
            {
              *a3 = v15;
              *a4 = 80 * v13;
              goto LABEL_12;
            }
            CdcFlags = -1073741595;
          }
          DestroyFunctionDescriptorArray(v17, v15);
        }
      }
LABEL_12:
      DestroyInterfaceList(v21);
    }
  }
  return (unsigned int)CdcFlags;
}
