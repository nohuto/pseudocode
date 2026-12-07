/*
 * XREFs of ?CaptureKerningPairs@QueryFontTreeRequest@@AEAAXXZ
 * Callers:
 *     ?CaptureUsermodeParameters@QueryFontTreeRequest@@UEAAXPEAX@Z
 * Callees:
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 *     ?Win32ProbeForRead@@YAXPEAX_KK@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall QueryFontTreeRequest::CaptureKerningPairs(QueryFontTreeRequest *this)
{
  char *v2; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rsi
  __int64 v5; // rax
  unsigned int v6; // r14d
  __int64 v7; // rbx
  unsigned int v8; // eax
  char *v9; // rax
  __int64 v10; // rax

  v2 = (char *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = 0;
    Win32ProbeForRead(*((char **)this + 11), 6LL, 2);
    while ( 1 )
    {
      v4 = 3LL * v3;
      if ( !*(_WORD *)&v2[6 * v3] && !*(_WORD *)&v2[6 * v3 + 2] && !*(_WORD *)&v2[6 * v3 + 4] )
      {
        break;
      }
      v10 = v3 + 1;
      if ( (unsigned int)v10 < v3 )
      {
        return;
      }
      ++v3;
      Win32ProbeForRead(&v2[6 * v10], 6LL, 2);
    }
    v5 = v3 + 1;
    if ( (unsigned int)v5 >= v3 )
    {
      v6 = 6 * v5;
      if ( (unsigned __int64)(6 * v5) <= 0xFFFFFFFF )
      {
        v7 = **((_QWORD **)this + 8);
        v8 = (**(__int64 (__fastcall ***)(QueryFontTreeRequest *))this)(this);
        v9 = UmfdAllocation::ObtainKernelmodeAllocation(
               v8,
               v7,
               v2,
               v6,
               0LL,
               (unsigned __int8 (__fastcall *)(char *, __int64, _QWORD))UmfdAllocation::TryBufferHasSameContent);
        if ( v9 )
        {
          *(_DWORD *)&v9[2 * v4] = 0;
          *(_WORD *)&v9[2 * v4 + 4] = 0;
          *((_QWORD *)this + 9) = v9;
        }
      }
    }
  }
}
