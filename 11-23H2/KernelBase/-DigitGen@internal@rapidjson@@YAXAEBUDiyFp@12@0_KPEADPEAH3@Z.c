/*
 * XREFs of ?DigitGen@internal@rapidjson@@YAXAEBUDiyFp@12@0_KPEADPEAH3@Z @ 0x1800D25BC
 * Callers:
 *     ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z @ 0x1800D7AE4 (-Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall rapidjson::internal::DigitGen(
        rapidjson::internal *this,
        const struct rapidjson::internal::DiyFp *a2,
        unsigned __int64 a3,
        rapidjson::internal *a4,
        char *a5,
        int *a6,
        int *a7)
{
  int v7; // r12d
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // r15
  __int64 v12; // r8
  unsigned __int64 v13; // rbx
  int v14; // r9d
  __int64 v15; // r10
  unsigned int v16; // r11d
  unsigned int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // edx
  unsigned __int64 v20; // rbx
  __int64 v21; // rax
  unsigned int v22; // edi
  int v23; // r9d
  unsigned __int64 v24; // r10

  v7 = -*((_DWORD *)a2 + 2);
  v9 = *(_QWORD *)a2 - *(_QWORD *)this;
  v10 = 1LL << -*((_BYTE *)a2 + 8);
  v12 = *(_QWORD *)a2 >> -*((_BYTE *)a2 + 8);
  v13 = *(_QWORD *)a2 & (v10 - 1);
  if ( (unsigned int)v12 >= 0xA )
  {
    if ( (unsigned int)v12 >= 0x64 )
    {
      if ( (unsigned int)v12 >= 0x3E8 )
      {
        if ( (unsigned int)v12 >= 0x2710 )
        {
          if ( (unsigned int)v12 >= 0x186A0 )
          {
            if ( (unsigned int)v12 >= 0xF4240 )
            {
              if ( (unsigned int)v12 >= 0x989680 )
                v14 = 9 - ((unsigned int)v12 < 0x5F5E100);
              else
                v14 = 7;
            }
            else
            {
              v14 = 6;
            }
          }
          else
          {
            v14 = 5;
          }
        }
        else
        {
          v14 = 4;
        }
      }
      else
      {
        v14 = 3;
      }
    }
    else
    {
      v14 = 2;
    }
  }
  else
  {
    v14 = 1;
  }
  v15 = 0LL;
  v16 = 0;
  *(_DWORD *)a5 = 0;
  do
  {
    LOBYTE(v17) = 0;
    if ( v14 == 1 )
    {
      v17 = v12;
      LODWORD(v12) = 0;
    }
    else
    {
      switch ( v14 )
      {
        case 2:
          v17 = (unsigned int)v12 / 0xA;
          v18 = -10 * ((unsigned int)v12 / 0xA);
          break;
        case 3:
          v17 = (unsigned int)v12 / 0x64;
          v18 = -100 * ((unsigned int)v12 / 0x64);
          break;
        case 4:
          v17 = (unsigned int)v12 / 0x3E8;
          v18 = -1000 * ((unsigned int)v12 / 0x3E8);
          break;
        case 5:
          v17 = (unsigned int)v12 / 0x2710;
          v18 = -10000 * ((unsigned int)v12 / 0x2710);
          break;
        case 6:
          v17 = (unsigned int)v12 / 0x186A0;
          v18 = -100000 * ((unsigned int)v12 / 0x186A0);
          break;
        case 7:
          v17 = (unsigned int)v12 / 0xF4240;
          v18 = -1000000 * ((unsigned int)v12 / 0xF4240);
          break;
        case 8:
          v17 = (unsigned int)v12 / 0x989680;
          v18 = -10000000 * ((unsigned int)v12 / 0x989680);
          break;
        case 9:
          v17 = (unsigned int)v12 / 0x5F5E100;
          v18 = -100000000 * ((unsigned int)v12 / 0x5F5E100);
          break;
        default:
          goto LABEL_37;
      }
      LODWORD(v12) = v18 + v12;
    }
    if ( !v17 )
    {
LABEL_37:
      v19 = v16;
      if ( !v16 )
        goto LABEL_39;
    }
    v19 = v16 + 1;
    *(_DWORD *)a5 = v16 + 1;
    *((_BYTE *)a4 + (int)v16) = v17 + 48;
LABEL_39:
    --v14;
    if ( v13 + ((unsigned __int64)(unsigned int)v12 << v7) <= a3 )
    {
      v22 = v19;
      v13 += (unsigned __int64)(unsigned int)v12 << v7;
      v24 = v9;
      *a6 += v14;
      v10 = `rapidjson::internal::DigitGen'::`2'::kPow10[v14] << v7;
      goto LABEL_49;
    }
    v16 = v19;
  }
  while ( v14 > 0 );
  do
  {
    v20 = 10 * v13;
    a3 *= 10LL;
    if ( (unsigned __int8)(v20 >> v7) || v19 )
    {
      v21 = (int)v19++;
      *(_DWORD *)a5 = v19;
      *((_BYTE *)a4 + v21) = (v20 >> v7) + 48;
    }
    v13 = (v10 - 1) & v20;
    --v14;
    v22 = v19;
  }
  while ( v13 >= a3 );
  *a6 += v14;
  v23 = -v14;
  if ( v23 < 20 )
    v15 = `rapidjson::internal::DigitGen'::`2'::kPow10[v23];
  v24 = v9 * v15;
LABEL_49:
  rapidjson::internal::GrisuRound(a4, (char *)v22, a3, v13, v10, v24, (unsigned __int64)a7);
}
