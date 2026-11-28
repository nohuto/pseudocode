/*
 * XREFs of ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x1802BF330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008C210 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     WPP_SF_d @ 0x180166D24 (WPP_SF_d_ea_180166D24.c)
 *     WPP_SF_ @ 0x1801677B0 (WPP_SF_.c)
 *     ??$make_unique_for_overwrite@$$BY0A@E$0A@@utl@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@utl@@@0@_K@Z @ 0x1802BEB60 (--$make_unique_for_overwrite@$$BY0A@E$0A@@utl@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802BEB90 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__int64 __fastcall CMemoryByteStream::Write(CMemoryByteStream *this, void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  size_t v5; // rbp
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  void **v11; // r15
  const void **v12; // r14
  unsigned int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // edi
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  bool v19; // cc
  void *v21; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v5 = a3;
  if ( a2 )
  {
    v11 = (void **)((char *)this + 8);
    v12 = (const void **)((char *)this + 16);
    if ( *((_QWORD *)this + 1) || !*v12 )
    {
      v13 = *((_DWORD *)this + 8);
      v14 = v13 + a3;
      if ( v13 + a3 >= v13 )
      {
        if ( !*v12 || *((_DWORD *)this + 7) < v14 )
        {
          v15 = 4096;
          if ( *((_DWORD *)this + 7) >= 0x1000u && (v15 = *((_DWORD *)this + 7), v15 >= 0x2000001) )
          {
            v15 = v14 + 0x1000000;
          }
          else if ( v15 < v14 )
          {
            while ( 1 )
            {
              v16 = 2 * v15;
              if ( v15 >= 2 * v15 )
                break;
              v15 *= 2;
              if ( v16 >= v14 )
                goto LABEL_27;
            }
            v4 = -2147024882;
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
            {
              v10 = 20;
              goto LABEL_5;
            }
            return v4;
          }
LABEL_27:
          utl::make_unique_for_overwrite<unsigned char [0],0>(&v21, v15);
          if ( !v21 )
          {
            v4 = -2147024882;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x15u,
                (__int64)&WPP_194d04aaec2a36e525af671a7d9010d9_Traceguids,
                v15);
            std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v21);
            return v4;
          }
          if ( *v12 )
          {
            v17 = *((_DWORD *)this + 6);
            if ( v17 >= v15 )
              v17 = v15;
            memcpy_0(v21, *v12, v17);
          }
          utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=(v11, &v21);
          *v12 = *v11;
          *((_DWORD *)this + 7) = v15;
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v21);
        }
        memcpy_0((char *)*v12 + *((unsigned int *)this + 8), a2, v5);
        v18 = v5 + *((_DWORD *)this + 8);
        v19 = v18 <= *((_DWORD *)this + 6);
        *((_DWORD *)this + 8) = v18;
        if ( v19 )
          v18 = *((_DWORD *)this + 6);
        *((_DWORD *)this + 6) = v18;
        if ( a4 )
          *a4 = v5;
        return v4;
      }
      v4 = -2147024785;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v10 = 19;
        goto LABEL_5;
      }
    }
    else
    {
      v4 = -2147024891;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v10 = 18;
        goto LABEL_5;
      }
    }
  }
  else
  {
    v4 = -2147024809;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v10 = 17;
LABEL_5:
      WPP_SF_(v9[2], v10, (__int64)&WPP_194d04aaec2a36e525af671a7d9010d9_Traceguids);
    }
  }
  return v4;
}
