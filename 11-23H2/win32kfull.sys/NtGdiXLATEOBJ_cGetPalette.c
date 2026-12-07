/*
 * XREFs of NtGdiXLATEOBJ_cGetPalette
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     Feature_2731964731__private_IsEnabledDeviceUsage
 *     PALLOCMEM
 *     W32GetThreadWin32Thread
 *     XLATEOBJ_cGetPalette
 */

__int64 __fastcall NtGdiXLATEOBJ_cGetPalette(__int64 a1, ULONG a2, ULONG a3, char *a4)
{
  ULONG Palette; // ebx
  struct _W32THREAD *ThreadWin32Thread; // rax
  XLATEOBJ *v10; // r15
  unsigned int v11; // esi
  ULONG *v12; // rax
  ULONG *v13; // rdi
  _BYTE v15[32]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h]

  Palette = 0;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15, ThreadWin32Thread);
  if ( v16 )
  {
    v10 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>(v16, a1);
    if ( v10 )
    {
      if ( a4 && a3 <= 0x9C4000 )
      {
        v11 = 4 * a3;
        if ( (unsigned int)Feature_2731964731__private_IsEnabledDeviceUsage() )
        {
          v12 = (ULONG *)PALLOCMEM(v11, 1886221639LL);
        }
        else
        {
          if ( !v11 )
          {
            goto LABEL_13;
          }
          v12 = (ULONG *)Win32AllocPool(v11, 1886221639LL);
        }
        v13 = v12;
        if ( v12 )
        {
          Palette = XLATEOBJ_cGetPalette(v10, a2, a3, v12);
          if ( Palette )
          {
            Palette &= -((unsigned int)bSafeCopyBits(a4, v13, v11) != 0);
          }
          Win32FreePool(v13);
        }
      }
    }
  }
LABEL_13:
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15);
  return Palette;
}
