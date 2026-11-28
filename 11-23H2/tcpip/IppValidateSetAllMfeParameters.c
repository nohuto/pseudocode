/*
 * XREFs of IppValidateSetAllMfeParameters @ 0x1C019C310
 * Callers:
 *     IppSetAllMulticastForwardingParameters @ 0x1C019C0A8 (IppSetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0016B9C (IppIsCompartmentAccessibleByThread.c)
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C007BE18 (IppFindInterfaceByIndex.c)
 */

__int64 __fastcall IppValidateSetAllMfeParameters(int a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6, int *a7)
{
  unsigned int v7; // edi
  unsigned int v8; // ebx
  int v9; // ecx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v12; // rbp
  unsigned int v13; // eax
  volatile signed __int32 *InterfaceByIndex; // rax
  unsigned int v15; // r8d
  unsigned int v16; // edx
  int v17; // r9d
  unsigned int v18; // r11d
  int *v19; // r10

  v7 = 0;
  v8 = 0;
  v9 = a1 - 2;
  if ( v9 )
  {
    if ( v9 == 1 )
      return 0LL;
    return 3221225485LL;
  }
  if ( a7 )
  {
    CompartmentById = IppFindCompartmentById(a2, a3);
    v12 = CompartmentById;
    if ( CompartmentById )
    {
      if ( !IppIsCompartmentAccessibleByThread((__int64)CompartmentById, 0LL, 1) )
        goto LABEL_7;
      v13 = a7[2];
      if ( v13 == -1 )
        goto LABEL_26;
      if ( v13 <= 0x100 )
      {
        if ( v13 )
        {
          InterfaceByIndex = IppFindInterfaceByIndex((__int64)v12, *a7);
          if ( !InterfaceByIndex || *(_DWORD *)(*((_QWORD *)InterfaceByIndex + 6) + 20LL) == 24 )
          {
            v8 = -1073741811;
            if ( !InterfaceByIndex )
              goto LABEL_26;
          }
          else
          {
            v15 = a7[2];
            if ( v15 )
            {
              v16 = 1;
              while ( 1 )
              {
                v17 = a7[2 * v7 + 3];
                if ( v17 == -1 || v17 == *a7 )
                  break;
                v18 = v16;
                if ( v16 < v15 )
                {
                  v19 = &a7[2 * v16 + 3];
                  while ( v17 != *v19 )
                  {
                    ++v18;
                    v19 += 2;
                    if ( v18 >= v15 )
                      goto LABEL_21;
                  }
                  break;
                }
LABEL_21:
                ++v7;
                ++v16;
                if ( v7 >= v15 )
                  goto LABEL_25;
              }
              v8 = -1073741811;
            }
          }
LABEL_25:
          IppDereferenceInterface((PVOID)InterfaceByIndex);
        }
      }
      else
      {
LABEL_7:
        v8 = -1073741811;
      }
LABEL_26:
      IppDereferenceCompartment((PVOID)v12);
      return v8;
    }
  }
  return 3221225485LL;
}
