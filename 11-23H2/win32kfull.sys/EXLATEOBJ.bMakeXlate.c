/*
 * XREFs of ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 * Callers:
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?iOpenGLExtEscape@@YAHAEAVDCOBJ@@HHPEAXH1@Z
 * Callees:
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?vCheckForTrivial@XLATE@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     Feature_3671488827__private_IsEnabledDeviceUsage
 *     memset_0
 */

__int64 __fastcall EXLATEOBJ::bMakeXlate(
        XLATE **a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v7; // ebx
  unsigned int v9; // r15d
  __int64 v10; // rax
  Gre::Base *v11; // rcx
  __int64 v12; // r13
  signed __int32 v13; // ecx
  __int64 v14; // r12
  unsigned int *v15; // rdi
  __int64 v16; // rbx
  __int64 v17; // r14
  struct Gre::Base::SESSION_GLOBALS *v18; // r13
  unsigned int v19; // r15d
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // r9d
  unsigned int v24; // eax
  unsigned int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rax
  unsigned int v30; // eax
  __int64 v31; // r8
  unsigned int v32; // ecx
  struct Gre::Base::SESSION_GLOBALS *v34; // [rsp+20h] [rbp-10h] BYREF
  __int64 v35; // [rsp+28h] [rbp-8h] BYREF
  __int64 v37; // [rsp+80h] [rbp+50h] BYREF
  __int64 v38; // [rsp+88h] [rbp+58h] BYREF

  v37 = a3;
  v7 = a6;
  v38 = *(_QWORD *)(a4 + 128);
  v9 = a6;
  if ( (unsigned int)Feature_3671488827__private_IsEnabledDeviceUsage() && v7 <= 0x100 )
  {
    v9 = 256;
  }
  else if ( v9 > 0x3FFFFFFF )
  {
    return 0LL;
  }
  if ( 4 * (unsigned __int64)v9 + 88 >= 4 * (unsigned __int64)v9 )
  {
    v10 = AllocThreadBufferWithTag(4 * v9 + 88, 1953265735LL, 0LL);
    *a1 = (XLATE *)v10;
    v12 = v10;
    if ( v10 )
    {
      v34 = Gre::Base::Globals(v11);
      v13 = _InterlockedExchangeAdd((volatile signed __int32 *)v34 + 962, 1u);
      v14 = a5;
      v15 = (unsigned int *)(v12 + 84);
      *(_DWORD *)(v12 + 36) = -1;
      *(_DWORD *)v12 = v13 + 1;
      *(_DWORD *)(v12 + 12) = v7;
      v16 = v37;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)(v12 + 32) = 0;
      *(_QWORD *)(v12 + 40) = 0LL;
      v17 = (unsigned int)v14;
      *(_QWORD *)(v12 + 4) = 2LL;
      *(_QWORD *)(v12 + 16) = v12 + 84;
      *(_QWORD *)(v12 + 48) = v38;
      *(_QWORD *)(v12 + 56) = v16;
      memset_0((void *)(v12 + 4 * v14 + 84), 0, 4LL * (v9 - (unsigned int)v14));
      v18 = v34;
      v19 = *(_DWORD *)(v16 + 28);
      v35 = *((_QWORD *)v34 + 5);
      GreAcquireSemaphore(v35);
      v20 = v38;
      if ( !v38 || (*(_DWORD *)(v38 + 24) & 0x800) != 0 )
      {
        if ( !XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v37) )
        {
          if ( !v38 )
          {
            goto LABEL_36;
          }
          v26 = *(_QWORD *)(v16 + 80);
          if ( v26 )
          {
            if ( (_DWORD)v14 )
            {
              do
              {
                v27 = *a2;
                if ( (unsigned int)v27 >= v19 )
                {
                  v27 = (unsigned int)v27 % v19;
                }
                ++a2;
                *v15++ = *(unsigned __int8 *)(v27 + v26 + 4);
                --v17;
              }
              while ( v17 );
            }
            goto LABEL_52;
          }
          if ( !v38 )
          {
LABEL_36:
            v28 = *(_QWORD *)(v16 + 72);
            if ( v28 )
            {
              if ( (_DWORD)v14 )
              {
                do
                {
                  v29 = *a2;
                  if ( (unsigned int)v29 >= v19 )
                  {
                    v29 = (unsigned int)v29 % v19;
                  }
                  ++a2;
                  *v15++ = *(unsigned __int8 *)(v29 + v28 + 4);
                  --v17;
                }
                while ( v17 );
              }
              goto LABEL_52;
            }
          }
          if ( (_DWORD)v14 )
          {
            do
            {
              v30 = *a2;
              if ( v30 >= v19 )
              {
                v30 %= v19;
              }
              v31 = *(unsigned int *)(*(_QWORD *)(v16 + 112) + 4LL * v30);
              if ( HIBYTE(*(_DWORD *)(*(_QWORD *)(v16 + 112) + 4LL * v30)) == 2 )
              {
                v32 = (unsigned __int8)v31;
                if ( (unsigned __int16)v31 < 0x100u )
                {
                  v32 = (unsigned __int16)v31;
                }
              }
              else
              {
                v34 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)v18 + 750);
                v32 = XEPALOBJ::ulDispatchGFPEFunction((__int64)&v34, *((unsigned int *)v34 + 24), v31);
                if ( v32 >= 0xA )
                {
                  v32 += 236;
                }
              }
              *v15 = v32;
              ++a2;
              ++v15;
              --v17;
            }
            while ( v17 );
          }
          goto LABEL_52;
        }
        if ( (_DWORD)v14 )
        {
          do
          {
            v25 = *a2;
            if ( v25 >= 0x14 )
            {
              v25 %= 0x14u;
            }
            if ( v25 >= 0xA )
            {
              v25 += 236;
            }
            ++a2;
            *v15++ = v25;
            --v17;
          }
          while ( v17 );
        }
      }
      else if ( (_DWORD)v14 )
      {
        while ( 1 )
        {
          v21 = *a2;
          if ( v21 >= v19 )
          {
            v21 %= v19;
          }
          v22 = *(unsigned int *)(*(_QWORD *)(v16 + 112) + 4LL * v21);
          if ( HIBYTE(*(_DWORD *)(*(_QWORD *)(v16 + 112) + 4LL * v21)) == 2 )
          {
            v23 = *(_DWORD *)(v20 + 28);
            if ( v23 )
            {
              v24 = (unsigned __int16)v22;
              if ( (unsigned __int16)v22 >= v23 )
              {
                v24 = (unsigned __int16)v22 % v23;
              }
            }
            else
            {
              v24 = 0;
            }
          }
          else
          {
            v24 = XEPALOBJ::ulDispatchGFPEFunction((__int64)&v38, *(unsigned int *)(v20 + 96), v22);
          }
          *v15 = v24;
          ++a2;
          ++v15;
          if ( !--v17 )
          {
            break;
          }
          v20 = v38;
        }
      }
LABEL_52:
      XLATE::vCheckForTrivial(*a1);
      SEMOBJ::vUnlock((SEMOBJ *)&v35);
      return 1LL;
    }
  }
  return 0LL;
}
