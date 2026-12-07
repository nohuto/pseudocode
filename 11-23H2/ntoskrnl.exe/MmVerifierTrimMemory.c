/*
 * XREFs of MmVerifierTrimMemory
 * Callers:
 *     ViKeIrqlLogAndTrimMemory
 * Callees:
 *     KeGetCurrentStackPointer
 *     MiTrimAllSystemPagableMemory
 *     RtlpGetStackLimits
 */

char MmVerifierTrimMemory()
{
  unsigned __int64 v0; // rax
  char v1; // bl
  BOOL v2; // edi
  char *v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  LOBYTE(v0) = SharedUserData.TickCount.LowPart;
  if ( (SharedUserData.TickCount.LowPart & MmVerifierTrimFrequency) == 0 )
  {
    LOBYTE(v0) = RtlpGetStackLimits(&v4, &v5);
    if ( (_BYTE)v0 )
    {
      v0 = KeGetCurrentStackPointer() - v4;
      if ( v0 > 0x1A30 )
      {
        ++dword_140C13940;
        v1 = ViTrimSpaces;
        v2 = ViTrimSpaces < 0;
        if ( (ViTrimSpaces & 1) != 0 )
        {
          LODWORD(v0) = MiTrimAllSystemPagableMemory(0, ViTrimSpaces < 0);
          if ( (_DWORD)v0 )
          {
            ++dword_140C13944;
          }
        }
        if ( (v1 & 2) != 0 )
        {
          LODWORD(v0) = MiTrimAllSystemPagableMemory(1, v2);
          if ( (_DWORD)v0 )
          {
            ++dword_140C13960;
          }
        }
        if ( (v1 & 4) != 0 )
        {
          LODWORD(v0) = MiTrimAllSystemPagableMemory(2, v2);
          if ( (_DWORD)v0 )
          {
            ++dword_140C1399C;
          }
        }
      }
    }
  }
  return v0;
}
