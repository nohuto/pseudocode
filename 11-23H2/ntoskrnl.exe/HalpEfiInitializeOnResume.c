/*
 * XREFs of HalpEfiInitializeOnResume
 * Callers:
 *     HalInitializeOnResume
 * Callees:
 *     HalpSetResumeTime
 *     KeBugCheckEx
 */

__int64 __fastcall HalpEfiInitializeOnResume(__int64 a1, LARGE_INTEGER *a2)
{
  int LowPart; // edx

  if ( !a1 || !a2 || *(_DWORD *)(a1 + 40) < 0x90u )
  {
    LowPart = -1073741811;
LABEL_19:
    KeBugCheckEx(0x5Cu, 0x5000uLL, LowPart, 1uLL, 0LL);
  }
  HalpSetResumeTime(a2, 0);
  LowPart = a2[14].LowPart;
  if ( LowPart < 0 )
  {
    goto LABEL_19;
  }
  if ( HalEfiRuntimeServicesBlock != a2->QuadPart
    || qword_140E01878 != a2[1].QuadPart
    || qword_140E01880 != a2[10].QuadPart
    || qword_140E01888 != a2[6].QuadPart
    || qword_140E01898 != a2[8].QuadPart
    || qword_140E01890 != a2[7].QuadPart
    || qword_140E018A0 != a2[11].QuadPart
    || qword_140E018A8 != a2[12].QuadPart
    || qword_140E018B0 != a2[13].QuadPart )
  {
    if ( HalpHvciEnabled )
    {
      KeBugCheckEx(0x5Cu, 0x5001uLL, 0xFFFFFFFFC0000018uLL, 1uLL, 0LL);
    }
    HalEfiRuntimeServicesBlock = a2->QuadPart;
    qword_140E01878 = a2[1].QuadPart;
    qword_140E01880 = a2[10].QuadPart;
    qword_140E01888 = a2[6].QuadPart;
    qword_140E01898 = a2[8].QuadPart;
    qword_140E01890 = a2[7].QuadPart;
    qword_140E018A0 = a2[11].QuadPart;
    qword_140E018A8 = a2[12].QuadPart;
    qword_140E018B0 = a2[13].QuadPart;
  }
  return (unsigned int)LowPart;
}
