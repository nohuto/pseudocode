/*
 * XREFs of BuildSelectConfigUrb @ 0x1C0009F10
 * Callers:
 *     ParentSelectConfiguration @ 0x1C0027E40 (ParentSelectConfiguration.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 */

_WORD *__fastcall BuildSelectConfigUrb(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  _WORD *v5; // rsi
  __int16 v6; // bx
  __int64 v8; // r12
  unsigned __int16 v10; // di
  unsigned __int16 v11; // r8
  __int64 Pool2; // rax
  __int64 v14; // rdx
  unsigned __int16 v15; // r10
  unsigned __int64 v16; // rbx
  _BYTE *v17; // r9
  __int64 v18; // rcx
  unsigned __int16 v19; // r8
  _DWORD *v20; // rax

  v5 = 0LL;
  v6 = 0;
  v8 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 1, 46, (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
  }
  v10 = 40;
  v11 = 0;
  if ( a4 )
  {
    while ( 1 )
    {
      LODWORD(a2) = *(unsigned __int8 *)(*(_QWORD *)(a3 + 16LL * v11) + 4LL);
      LOWORD(a2) = 24 * (a2 + 1);
      if ( v10 > 0xFFFF - (unsigned __int16)a2 )
        break;
      v10 += a2;
      *(_QWORD *)(a3 + 16LL * v11 + 8) = 0LL;
      ++v6;
      if ( ++v11 >= a4 )
        goto LABEL_6;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 8, 47, (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
    }
    return 0LL;
  }
  else
  {
LABEL_6:
    if ( v6 == *(unsigned __int8 *)(v8 + 4) )
    {
      Pool2 = ExAllocatePool2(64LL, v10, 1130525525LL);
      v5 = (_WORD *)Pool2;
      if ( Pool2 )
      {
        v14 = Pool2 + 40;
        v15 = 0;
        if ( a4 )
        {
          v16 = Pool2 + v10;
          while ( 1 )
          {
            v17 = *(_BYTE **)(a3 + 16LL * v15);
            v18 = (unsigned __int8)v17[4];
            v19 = 24 * (v18 + 1);
            if ( v14 + (unsigned __int64)v19 > v16 )
              break;
            *(_BYTE *)(v14 + 2) = v17[2];
            *(_BYTE *)(v14 + 3) = v17[3];
            *(_DWORD *)(v14 + 16) = v18;
            if ( (_DWORD)v18 )
            {
              v20 = (_DWORD *)(v14 + 44);
              do
              {
                *(v20 - 1) = -1;
                *v20 = 0;
                v20 += 6;
                --v18;
              }
              while ( v18 );
            }
            ++v15;
            *(_WORD *)v14 = v19;
            v14 += v19;
            if ( v15 >= a4 )
              goto LABEL_20;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v14) = 2;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v14,
              8,
              49,
              (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
          }
          ExFreePoolWithTag(v5, 0x43627355u);
          return 0LL;
        }
        else
        {
LABEL_20:
          *v5 = v10;
          v5[1] = 0;
          *((_QWORD *)v5 + 3) = v8;
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), a2, 8, 48, (__int64)&WPP_5de8140ea61032c8ca43c3728c297256_Traceguids);
    }
    return v5;
  }
}
