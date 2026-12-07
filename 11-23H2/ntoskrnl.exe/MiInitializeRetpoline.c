/*
 * XREFs of MiInitializeRetpoline
 * Callers:
 *     MiInitSystem
 * Callees:
 *     KeBugCheckEx
 *     MiCreateRetpolineBitmap
 *     MiLockRetpolineStubs
 *     MiMarkRetpolineBits
 *     MiReservePtes
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     RtlCreateRetpolineStubsFunctionTable
 *     RtlIsImageFullyRetpolined
 */

__int64 MiInitializeRetpoline()
{
  struct _KTHREAD *CurrentThread; // rbx
  int RetpolineStubsFunctionTable; // eax
  ULONG_PTR BugCheckParameter4; // rcx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  qword_140C65938 = (__int64)&qword_140C65930;
  qword_140C65930 = &qword_140C65930;
  RetpolineStubsFunctionTable = dword_140C65944;
  if ( dword_140C65944 < 0 )
  {
    BugCheckParameter4 = 161LL;
    goto LABEL_18;
  }
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    RetpolineStubsFunctionTable = MiLockRetpolineStubs();
    if ( RetpolineStubsFunctionTable >= 0 )
    {
      qword_140C65928 = MiReservePtes((__int64)&qword_140C69A00, 1u);
      if ( qword_140C65928 )
      {
        RetpolineStubsFunctionTable = MiCreateRetpolineBitmap(&v4);
        if ( RetpolineStubsFunctionTable >= 0 )
        {
          MmAcquireLoadLock();
          RetpolineStubsFunctionTable = MiMarkRetpolineBits(
                                          (__int64)PsNtosImageBase,
                                          PsNtosImageEnd - (_QWORD)PsNtosImageBase,
                                          1LL);
          if ( RetpolineStubsFunctionTable >= 0 )
          {
            if ( (unsigned int)RtlIsImageFullyRetpolined(PsHalImageBase)
              && (RetpolineStubsFunctionTable = MiMarkRetpolineBits(
                                                  (__int64)PsHalImageBase,
                                                  PsHalImageEnd - (_QWORD)PsHalImageBase,
                                                  1LL),
                  RetpolineStubsFunctionTable < 0) )
            {
              BugCheckParameter4 = 166LL;
            }
            else
            {
              MmReleaseLoadLock((__int64)CurrentThread);
              retpoline_image_bitmap = v4 - 0x1FFFF0000000LL;
              RetpolineStubsFunctionTable = RtlCreateRetpolineStubsFunctionTable(
                                              v4 - 0x1FFFF0000000LL,
                                              Base,
                                              dword_140C65940 << 12);
              if ( RetpolineStubsFunctionTable >= 0 )
              {
                dword_140C02514 = dword_140C6993C;
                dword_140C02518 = dword_140C65940 << 12;
                return 0LL;
              }
              BugCheckParameter4 = 167LL;
            }
          }
          else
          {
            BugCheckParameter4 = 165LL;
          }
        }
        else
        {
          BugCheckParameter4 = 164LL;
        }
      }
      else
      {
        RetpolineStubsFunctionTable = -1073741670;
        BugCheckParameter4 = 163LL;
      }
    }
    else
    {
      BugCheckParameter4 = 162LL;
    }
LABEL_18:
    KeBugCheckEx(
      0x1Au,
      0x1082uLL,
      ((unsigned __int64)qword_140C69940 >> 2) & 1,
      RetpolineStubsFunctionTable,
      BugCheckParameter4);
  }
  return 0LL;
}
