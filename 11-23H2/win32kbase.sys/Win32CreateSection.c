/*
 * XREFs of Win32CreateSection
 * Callers:
 *     ?AllocateKernelSection@@YAJKKPEAPEAX@Z
 *     ?AllocateSharedSection@@YAJKKPEAPEAX00@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?ReserveUserSessionViewsWorker@@YAJPEAPEAX0@Z
 *     EngAllocSectionMem
 *     HmgCreate
 *     InitCreateSharedSection
 *     InitKernelHandleTable
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32CreateSection(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  int Section; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h]
  __int64 v10; // [rsp+28h] [rbp-20h]

  LODWORD(v10) = a6;
  LODWORD(v9) = 4;
  Section = MmCreateSection((__int64)a1, a2, 0LL, a4, v9, v10, 0LL, 0LL);
  if ( Section >= 0 )
  {
    ObDeleteCapturedInsertInfo(*a1);
  }
  return (unsigned int)Section;
}
