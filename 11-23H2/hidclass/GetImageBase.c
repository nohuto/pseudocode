/*
 * XREFs of GetImageBase @ 0x1C001B0DC
 * Callers:
 *     SetPnpFailureDescription @ 0x1C003A270 (SetPnpFailureDescription.c)
 * Callees:
 *     AuxKlibInitialize @ 0x1C003A730 (AuxKlibInitialize.c)
 *     AuxKlibQueryModuleInformation @ 0x1C003A7A0 (AuxKlibQueryModuleInformation.c)
 */

__int64 __fastcall GetImageBase(__int64 a1, _QWORD *a2)
{
  ULONG v3; // edx
  NTSTATUS v4; // ebx
  ULONG v5; // esi
  __int64 *Pool2; // rax
  ULONG v7; // edx
  __int64 *v8; // rdi
  int v9; // edx
  __int64 *v10; // rcx
  __int64 v11; // r8
  ULONG BufferSize; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+34h] [rbp+Ch]

  v14 = HIDWORD(a1);
  BufferSize = 0;
  v4 = AuxKlibInitialize();
  if ( v4 >= 0 )
  {
    v4 = AuxKlibQueryModuleInformation(&BufferSize, v3, 0LL);
    if ( v4 >= 0 && BufferSize )
    {
      v5 = BufferSize / 0x110;
      Pool2 = (__int64 *)ExAllocatePool2(256LL, BufferSize, 1130654024LL);
      v8 = Pool2;
      if ( Pool2 )
      {
        v4 = AuxKlibQueryModuleInformation(&BufferSize, v7, Pool2);
        if ( v4 >= 0 )
        {
          v9 = 0;
          v10 = v8;
          if ( v5 )
          {
            while ( 1 )
            {
              v11 = *v10;
              if ( (unsigned __int64)&SetPnpFailureDescription >= *v10
                && (unsigned __int64)&SetPnpFailureDescription < v11 + (unsigned __int64)*((unsigned int *)v10 + 2) )
              {
                break;
              }
              v10 += 34;
              if ( ++v9 >= v5 )
                goto LABEL_11;
            }
            *a2 = v11;
            v4 = 0;
          }
          else
          {
LABEL_11:
            v4 = -1073741275;
          }
        }
        ExFreePoolWithTag(v8, 0);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      *a2 = 0LL;
    }
  }
  return (unsigned int)v4;
}
